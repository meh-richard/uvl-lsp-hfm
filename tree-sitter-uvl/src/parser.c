#include <tree_sitter/parser.h>

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 441
#define LARGE_STATE_COUNT 21
#define SYMBOL_COUNT 109
#define ALIAS_COUNT 2
#define TOKEN_COUNT 66
#define EXTERNAL_TOKEN_COUNT 7
#define FIELD_COUNT 19
#define MAX_ALIAS_SEQUENCE_LENGTH 7
#define PRODUCTION_ID_COUNT 55

enum {
  sym_name = 1,
  anon_sym_cardinality = 2,
  anon_sym_LBRACE = 3,
  anon_sym_COMMA = 4,
  anon_sym_RBRACE = 5,
  anon_sym_as = 6,
  anon_sym_namespace = 7,
  anon_sym_LBRACK = 8,
  anon_sym_DOT_DOT = 9,
  anon_sym_STAR = 10,
  anon_sym_RBRACK = 11,
  anon_sym_constraint = 12,
  anon_sym_constraints = 13,
  anon_sym_from = 14,
  anon_sym_COLON = 15,
  anon_sym_QMARK = 16,
  anon_sym_GT = 17,
  anon_sym_GT_EQ = 18,
  anon_sym_LT = 19,
  anon_sym_LT_EQ = 20,
  anon_sym_DASH = 21,
  sym_versions = 22,
  anon_sym_BANG = 23,
  anon_sym_PIPE = 24,
  anon_sym_AMP = 25,
  anon_sym_EQ_GT = 26,
  anon_sym_LT_EQ_GT = 27,
  anon_sym_EQ_EQ = 28,
  anon_sym_PLUS = 29,
  anon_sym_SLASH = 30,
  anon_sym_LPAREN = 31,
  anon_sym_RPAREN = 32,
  anon_sym_true = 33,
  anon_sym_false = 34,
  sym_number = 35,
  sym_comment = 36,
  anon_sym_DOT = 37,
  anon_sym_or = 38,
  anon_sym_alternative = 39,
  anon_sym_mandatory = 40,
  anon_sym_optional = 41,
  anon_sym_Boolean = 42,
  anon_sym_Arithmetic = 43,
  anon_sym_Type = 44,
  anon_sym_group_DASHcardinality = 45,
  anon_sym_feature_DASHcardinality = 46,
  anon_sym_aggregate_DASHfunction = 47,
  anon_sym_type_DASHconstraints = 48,
  anon_sym_string_DASHconstraints = 49,
  anon_sym_numeric_DASHconstraints = 50,
  anon_sym_versioning = 51,
  anon_sym_Real = 52,
  anon_sym_Integer = 53,
  anon_sym_String = 54,
  anon_sym_SQUOTE = 55,
  anon_sym_DQUOTE = 56,
  aux_sym_string_name_token1 = 57,
  sym_string_content = 58,
  sym_imports = 59,
  sym_features = 60,
  sym_include = 61,
  sym_int = 62,
  sym__indent = 63,
  sym__dedent = 64,
  sym__newline = 65,
  sym_source_file = 66,
  sym_blk = 67,
  sym_attributes = 68,
  sym__header = 69,
  sym_typed_feature = 70,
  sym_ref = 71,
  sym_namespace = 72,
  sym_incomplete_namespace = 73,
  sym_incomplete_ref = 74,
  sym_cardinality = 75,
  sym_attribute_constraint = 76,
  sym_attribute_constraints = 77,
  sym_attribute_value = 78,
  sym__attribute = 79,
  sym__value = 80,
  sym__expr = 81,
  sym_version_line = 82,
  sym_versioned_ref = 83,
  sym_unary_expr = 84,
  sym_binary_expr = 85,
  sym_nested_expr = 86,
  sym_function = 87,
  sym_vector = 88,
  sym_bool = 89,
  sym_path = 90,
  sym_lang_lvl = 91,
  sym_group_mode = 92,
  sym_major_lvl = 93,
  sym_minor_lvl = 94,
  sym_type = 95,
  sym_string = 96,
  sym_string_name = 97,
  sym_constraints = 98,
  sym__any_name = 99,
  aux_sym_source_file_repeat1 = 100,
  aux_sym_attributes_repeat1 = 101,
  aux_sym_attribute_constraints_repeat1 = 102,
  aux_sym_version_line_repeat1 = 103,
  aux_sym_version_line_repeat2 = 104,
  aux_sym_function_repeat1 = 105,
  aux_sym_vector_repeat1 = 106,
  aux_sym_path_repeat1 = 107,
  aux_sym_lang_lvl_repeat1 = 108,
  alias_sym_attrib_expr = 109,
  alias_sym_constraint = 110,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_name] = "name",
  [anon_sym_cardinality] = "cardinality",
  [anon_sym_LBRACE] = "{",
  [anon_sym_COMMA] = ",",
  [anon_sym_RBRACE] = "}",
  [anon_sym_as] = "as",
  [anon_sym_namespace] = "namespace",
  [anon_sym_LBRACK] = "[",
  [anon_sym_DOT_DOT] = "..",
  [anon_sym_STAR] = "*",
  [anon_sym_RBRACK] = "]",
  [anon_sym_constraint] = "constraint",
  [anon_sym_constraints] = "constraints",
  [anon_sym_from] = "from",
  [anon_sym_COLON] = ":",
  [anon_sym_QMARK] = "\?",
  [anon_sym_GT] = ">",
  [anon_sym_GT_EQ] = ">=",
  [anon_sym_LT] = "<",
  [anon_sym_LT_EQ] = "<=",
  [anon_sym_DASH] = "-",
  [sym_versions] = "versions",
  [anon_sym_BANG] = "!",
  [anon_sym_PIPE] = "|",
  [anon_sym_AMP] = "&",
  [anon_sym_EQ_GT] = "=>",
  [anon_sym_LT_EQ_GT] = "<=>",
  [anon_sym_EQ_EQ] = "==",
  [anon_sym_PLUS] = "+",
  [anon_sym_SLASH] = "/",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [sym_number] = "number",
  [sym_comment] = "comment",
  [anon_sym_DOT] = ".",
  [anon_sym_or] = "or",
  [anon_sym_alternative] = "alternative",
  [anon_sym_mandatory] = "mandatory",
  [anon_sym_optional] = "optional",
  [anon_sym_Boolean] = "Boolean",
  [anon_sym_Arithmetic] = "Arithmetic",
  [anon_sym_Type] = "Type",
  [anon_sym_group_DASHcardinality] = "group-cardinality",
  [anon_sym_feature_DASHcardinality] = "feature-cardinality",
  [anon_sym_aggregate_DASHfunction] = "aggregate-function",
  [anon_sym_type_DASHconstraints] = "type-constraints",
  [anon_sym_string_DASHconstraints] = "string-constraints",
  [anon_sym_numeric_DASHconstraints] = "numeric-constraints",
  [anon_sym_versioning] = "versioning",
  [anon_sym_Real] = "Real",
  [anon_sym_Integer] = "Integer",
  [anon_sym_String] = "String",
  [anon_sym_SQUOTE] = "'",
  [anon_sym_DQUOTE] = "\"",
  [aux_sym_string_name_token1] = "string_name_token1",
  [sym_string_content] = "string_content",
  [sym_imports] = "imports",
  [sym_features] = "features",
  [sym_include] = "include",
  [sym_int] = "int",
  [sym__indent] = "_indent",
  [sym__dedent] = "_dedent",
  [sym__newline] = "_newline",
  [sym_source_file] = "source_file",
  [sym_blk] = "blk",
  [sym_attributes] = "attributes",
  [sym__header] = "_header",
  [sym_typed_feature] = "typed_feature",
  [sym_ref] = "ref",
  [sym_namespace] = "namespace",
  [sym_incomplete_namespace] = "incomplete_namespace",
  [sym_incomplete_ref] = "incomplete_ref",
  [sym_cardinality] = "cardinality",
  [sym_attribute_constraint] = "attribute_constraint",
  [sym_attribute_constraints] = "attribute_constraints",
  [sym_attribute_value] = "attribute_value",
  [sym__attribute] = "_attribute",
  [sym__value] = "_value",
  [sym__expr] = "_expr",
  [sym_version_line] = "version_line",
  [sym_versioned_ref] = "versioned_ref",
  [sym_unary_expr] = "unary_expr",
  [sym_binary_expr] = "binary_expr",
  [sym_nested_expr] = "nested_expr",
  [sym_function] = "function",
  [sym_vector] = "vector",
  [sym_bool] = "bool",
  [sym_path] = "path",
  [sym_lang_lvl] = "lang_lvl",
  [sym_group_mode] = "group_mode",
  [sym_major_lvl] = "major_lvl",
  [sym_minor_lvl] = "minor_lvl",
  [sym_type] = "type",
  [sym_string] = "string",
  [sym_string_name] = "name",
  [sym_constraints] = "constraints",
  [sym__any_name] = "_any_name",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
  [aux_sym_attributes_repeat1] = "attributes_repeat1",
  [aux_sym_attribute_constraints_repeat1] = "attribute_constraints_repeat1",
  [aux_sym_version_line_repeat1] = "version_line_repeat1",
  [aux_sym_version_line_repeat2] = "version_line_repeat2",
  [aux_sym_function_repeat1] = "function_repeat1",
  [aux_sym_vector_repeat1] = "vector_repeat1",
  [aux_sym_path_repeat1] = "path_repeat1",
  [aux_sym_lang_lvl_repeat1] = "lang_lvl_repeat1",
  [alias_sym_attrib_expr] = "attrib_expr",
  [alias_sym_constraint] = "constraint",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_name] = sym_name,
  [anon_sym_cardinality] = anon_sym_cardinality,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_as] = anon_sym_as,
  [anon_sym_namespace] = anon_sym_namespace,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_DOT_DOT] = anon_sym_DOT_DOT,
  [anon_sym_STAR] = anon_sym_STAR,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_constraint] = anon_sym_constraint,
  [anon_sym_constraints] = anon_sym_constraints,
  [anon_sym_from] = anon_sym_from,
  [anon_sym_COLON] = anon_sym_COLON,
  [anon_sym_QMARK] = anon_sym_QMARK,
  [anon_sym_GT] = anon_sym_GT,
  [anon_sym_GT_EQ] = anon_sym_GT_EQ,
  [anon_sym_LT] = anon_sym_LT,
  [anon_sym_LT_EQ] = anon_sym_LT_EQ,
  [anon_sym_DASH] = anon_sym_DASH,
  [sym_versions] = sym_versions,
  [anon_sym_BANG] = anon_sym_BANG,
  [anon_sym_PIPE] = anon_sym_PIPE,
  [anon_sym_AMP] = anon_sym_AMP,
  [anon_sym_EQ_GT] = anon_sym_EQ_GT,
  [anon_sym_LT_EQ_GT] = anon_sym_LT_EQ_GT,
  [anon_sym_EQ_EQ] = anon_sym_EQ_EQ,
  [anon_sym_PLUS] = anon_sym_PLUS,
  [anon_sym_SLASH] = anon_sym_SLASH,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [sym_number] = sym_number,
  [sym_comment] = sym_comment,
  [anon_sym_DOT] = anon_sym_DOT,
  [anon_sym_or] = anon_sym_or,
  [anon_sym_alternative] = anon_sym_alternative,
  [anon_sym_mandatory] = anon_sym_mandatory,
  [anon_sym_optional] = anon_sym_optional,
  [anon_sym_Boolean] = anon_sym_Boolean,
  [anon_sym_Arithmetic] = anon_sym_Arithmetic,
  [anon_sym_Type] = anon_sym_Type,
  [anon_sym_group_DASHcardinality] = anon_sym_group_DASHcardinality,
  [anon_sym_feature_DASHcardinality] = anon_sym_feature_DASHcardinality,
  [anon_sym_aggregate_DASHfunction] = anon_sym_aggregate_DASHfunction,
  [anon_sym_type_DASHconstraints] = anon_sym_type_DASHconstraints,
  [anon_sym_string_DASHconstraints] = anon_sym_string_DASHconstraints,
  [anon_sym_numeric_DASHconstraints] = anon_sym_numeric_DASHconstraints,
  [anon_sym_versioning] = anon_sym_versioning,
  [anon_sym_Real] = anon_sym_Real,
  [anon_sym_Integer] = anon_sym_Integer,
  [anon_sym_String] = anon_sym_String,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [anon_sym_DQUOTE] = anon_sym_DQUOTE,
  [aux_sym_string_name_token1] = aux_sym_string_name_token1,
  [sym_string_content] = sym_string_content,
  [sym_imports] = sym_imports,
  [sym_features] = sym_features,
  [sym_include] = sym_include,
  [sym_int] = sym_int,
  [sym__indent] = sym__indent,
  [sym__dedent] = sym__dedent,
  [sym__newline] = sym__newline,
  [sym_source_file] = sym_source_file,
  [sym_blk] = sym_blk,
  [sym_attributes] = sym_attributes,
  [sym__header] = sym__header,
  [sym_typed_feature] = sym_typed_feature,
  [sym_ref] = sym_ref,
  [sym_namespace] = sym_namespace,
  [sym_incomplete_namespace] = sym_incomplete_namespace,
  [sym_incomplete_ref] = sym_incomplete_ref,
  [sym_cardinality] = sym_cardinality,
  [sym_attribute_constraint] = sym_attribute_constraint,
  [sym_attribute_constraints] = sym_attribute_constraints,
  [sym_attribute_value] = sym_attribute_value,
  [sym__attribute] = sym__attribute,
  [sym__value] = sym__value,
  [sym__expr] = sym__expr,
  [sym_version_line] = sym_version_line,
  [sym_versioned_ref] = sym_versioned_ref,
  [sym_unary_expr] = sym_unary_expr,
  [sym_binary_expr] = sym_binary_expr,
  [sym_nested_expr] = sym_nested_expr,
  [sym_function] = sym_function,
  [sym_vector] = sym_vector,
  [sym_bool] = sym_bool,
  [sym_path] = sym_path,
  [sym_lang_lvl] = sym_lang_lvl,
  [sym_group_mode] = sym_group_mode,
  [sym_major_lvl] = sym_major_lvl,
  [sym_minor_lvl] = sym_minor_lvl,
  [sym_type] = sym_type,
  [sym_string] = sym_string,
  [sym_string_name] = sym_name,
  [sym_constraints] = sym_constraints,
  [sym__any_name] = sym__any_name,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
  [aux_sym_attributes_repeat1] = aux_sym_attributes_repeat1,
  [aux_sym_attribute_constraints_repeat1] = aux_sym_attribute_constraints_repeat1,
  [aux_sym_version_line_repeat1] = aux_sym_version_line_repeat1,
  [aux_sym_version_line_repeat2] = aux_sym_version_line_repeat2,
  [aux_sym_function_repeat1] = aux_sym_function_repeat1,
  [aux_sym_vector_repeat1] = aux_sym_vector_repeat1,
  [aux_sym_path_repeat1] = aux_sym_path_repeat1,
  [aux_sym_lang_lvl_repeat1] = aux_sym_lang_lvl_repeat1,
  [alias_sym_attrib_expr] = alias_sym_attrib_expr,
  [alias_sym_constraint] = alias_sym_constraint,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_name] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_cardinality] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_as] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_namespace] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DOT_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_STAR] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_constraint] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_constraints] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_from] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COLON] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_QMARK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_GT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DASH] = {
    .visible = true,
    .named = false,
  },
  [sym_versions] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_BANG] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PIPE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_AMP] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LT_EQ_GT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_EQ_EQ] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_PLUS] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SLASH] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_DOT] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_or] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_alternative] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_mandatory] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_optional] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Boolean] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Arithmetic] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Type] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_group_DASHcardinality] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_feature_DASHcardinality] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_aggregate_DASHfunction] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_type_DASHconstraints] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_string_DASHconstraints] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_numeric_DASHconstraints] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_versioning] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Real] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_Integer] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_String] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_DQUOTE] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_string_name_token1] = {
    .visible = false,
    .named = false,
  },
  [sym_string_content] = {
    .visible = true,
    .named = true,
  },
  [sym_imports] = {
    .visible = true,
    .named = true,
  },
  [sym_features] = {
    .visible = true,
    .named = true,
  },
  [sym_include] = {
    .visible = true,
    .named = true,
  },
  [sym_int] = {
    .visible = true,
    .named = true,
  },
  [sym__indent] = {
    .visible = false,
    .named = true,
  },
  [sym__dedent] = {
    .visible = false,
    .named = true,
  },
  [sym__newline] = {
    .visible = false,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_blk] = {
    .visible = true,
    .named = true,
  },
  [sym_attributes] = {
    .visible = true,
    .named = true,
  },
  [sym__header] = {
    .visible = false,
    .named = true,
  },
  [sym_typed_feature] = {
    .visible = true,
    .named = true,
  },
  [sym_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_namespace] = {
    .visible = true,
    .named = true,
  },
  [sym_incomplete_namespace] = {
    .visible = true,
    .named = true,
  },
  [sym_incomplete_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_cardinality] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_constraint] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_constraints] = {
    .visible = true,
    .named = true,
  },
  [sym_attribute_value] = {
    .visible = true,
    .named = true,
  },
  [sym__attribute] = {
    .visible = false,
    .named = true,
  },
  [sym__value] = {
    .visible = false,
    .named = true,
  },
  [sym__expr] = {
    .visible = false,
    .named = true,
  },
  [sym_version_line] = {
    .visible = true,
    .named = true,
  },
  [sym_versioned_ref] = {
    .visible = true,
    .named = true,
  },
  [sym_unary_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_binary_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_nested_expr] = {
    .visible = true,
    .named = true,
  },
  [sym_function] = {
    .visible = true,
    .named = true,
  },
  [sym_vector] = {
    .visible = true,
    .named = true,
  },
  [sym_bool] = {
    .visible = true,
    .named = true,
  },
  [sym_path] = {
    .visible = true,
    .named = true,
  },
  [sym_lang_lvl] = {
    .visible = true,
    .named = true,
  },
  [sym_group_mode] = {
    .visible = true,
    .named = true,
  },
  [sym_major_lvl] = {
    .visible = true,
    .named = true,
  },
  [sym_minor_lvl] = {
    .visible = true,
    .named = true,
  },
  [sym_type] = {
    .visible = true,
    .named = true,
  },
  [sym_string] = {
    .visible = true,
    .named = true,
  },
  [sym_string_name] = {
    .visible = true,
    .named = true,
  },
  [sym_constraints] = {
    .visible = true,
    .named = true,
  },
  [sym__any_name] = {
    .visible = false,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_attributes_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_attribute_constraints_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_version_line_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_version_line_repeat2] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_function_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_vector_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_path_repeat1] = {
    .visible = false,
    .named = false,
  },
  [aux_sym_lang_lvl_repeat1] = {
    .visible = false,
    .named = false,
  },
  [alias_sym_attrib_expr] = {
    .visible = true,
    .named = true,
  },
  [alias_sym_constraint] = {
    .visible = true,
    .named = true,
  },
};

enum {
  field_alias = 1,
  field_arg = 2,
  field_attribs = 3,
  field_begin = 4,
  field_cardinality = 5,
  field_child = 6,
  field_condition = 7,
  field_end = 8,
  field_from = 9,
  field_header = 10,
  field_lhs = 11,
  field_name = 12,
  field_op = 13,
  field_path = 14,
  field_rhs = 15,
  field_tail = 16,
  field_type = 17,
  field_value = 18,
  field_version = 19,
};

static const char * const ts_field_names[] = {
  [0] = NULL,
  [field_alias] = "alias",
  [field_arg] = "arg",
  [field_attribs] = "attribs",
  [field_begin] = "begin",
  [field_cardinality] = "cardinality",
  [field_child] = "child",
  [field_condition] = "condition",
  [field_end] = "end",
  [field_from] = "from",
  [field_header] = "header",
  [field_lhs] = "lhs",
  [field_name] = "name",
  [field_op] = "op",
  [field_path] = "path",
  [field_rhs] = "rhs",
  [field_tail] = "tail",
  [field_type] = "type",
  [field_value] = "value",
  [field_version] = "version",
};

static const TSFieldMapSlice ts_field_map_slices[PRODUCTION_ID_COUNT] = {
  [3] = {.index = 0, .length = 1},
  [4] = {.index = 1, .length = 1},
  [5] = {.index = 2, .length = 1},
  [6] = {.index = 3, .length = 2},
  [7] = {.index = 5, .length = 1},
  [8] = {.index = 6, .length = 2},
  [9] = {.index = 8, .length = 1},
  [10] = {.index = 9, .length = 2},
  [11] = {.index = 11, .length = 2},
  [12] = {.index = 13, .length = 1},
  [13] = {.index = 14, .length = 1},
  [14] = {.index = 15, .length = 3},
  [15] = {.index = 18, .length = 2},
  [16] = {.index = 20, .length = 1},
  [17] = {.index = 21, .length = 1},
  [18] = {.index = 22, .length = 2},
  [19] = {.index = 24, .length = 1},
  [20] = {.index = 25, .length = 2},
  [21] = {.index = 27, .length = 2},
  [22] = {.index = 29, .length = 2},
  [23] = {.index = 31, .length = 3},
  [24] = {.index = 34, .length = 2},
  [25] = {.index = 36, .length = 3},
  [27] = {.index = 39, .length = 2},
  [29] = {.index = 41, .length = 4},
  [30] = {.index = 45, .length = 2},
  [31] = {.index = 47, .length = 2},
  [32] = {.index = 49, .length = 3},
  [33] = {.index = 52, .length = 3},
  [34] = {.index = 55, .length = 3},
  [35] = {.index = 58, .length = 3},
  [36] = {.index = 61, .length = 1},
  [37] = {.index = 62, .length = 3},
  [38] = {.index = 65, .length = 2},
  [39] = {.index = 67, .length = 4},
  [40] = {.index = 71, .length = 5},
  [41] = {.index = 76, .length = 3},
  [42] = {.index = 79, .length = 4},
  [43] = {.index = 83, .length = 4},
  [44] = {.index = 87, .length = 4},
  [45] = {.index = 91, .length = 4},
  [46] = {.index = 95, .length = 5},
  [48] = {.index = 100, .length = 1},
  [49] = {.index = 101, .length = 4},
  [50] = {.index = 105, .length = 5},
  [51] = {.index = 110, .length = 5},
  [52] = {.index = 115, .length = 6},
  [53] = {.index = 100, .length = 1},
  [54] = {.index = 121, .length = 1},
};

static const TSFieldMapEntry ts_field_map_entries[] = {
  [0] =
    {field_path, 0},
  [1] =
    {field_version, 0},
  [2] =
    {field_name, 1},
  [3] =
    {field_lhs, 1},
    {field_op, 0},
  [5] =
    {field_header, 0},
  [6] =
    {field_attribs, 1},
    {field_header, 0},
  [8] =
    {field_tail, 1},
  [9] =
    {field_name, 1},
    {field_type, 0},
  [11] =
    {field_version, 0},
    {field_version, 1, .inherited = true},
  [13] =
    {field_end, 1},
  [14] =
    {field_name, 0},
  [15] =
    {field_lhs, 0},
    {field_op, 1},
    {field_rhs, 2},
  [18] =
    {field_alias, 2},
    {field_path, 0},
  [20] =
    {field_tail, 2},
  [21] =
    {field_version, 1},
  [22] =
    {field_version, 0, .inherited = true},
    {field_version, 1, .inherited = true},
  [24] =
    {field_from, 1},
  [25] =
    {field_from, 1},
    {field_version, 3},
  [27] =
    {field_from, 0, .inherited = true},
    {field_from, 1, .inherited = true},
  [29] =
    {field_arg, 2},
    {field_op, 0},
  [31] =
    {field_child, 2},
    {field_child, 3},
    {field_header, 0},
  [34] =
    {field_cardinality, 2},
    {field_header, 0},
  [36] =
    {field_attribs, 3},
    {field_cardinality, 2},
    {field_header, 0},
  [39] =
    {field_name, 0},
    {field_value, 1},
  [41] =
    {field_attribs, 1},
    {field_child, 2},
    {field_child, 3},
    {field_header, 0},
  [45] =
    {field_path, 0},
    {field_version, 2},
  [47] =
    {field_begin, 1},
    {field_end, 3},
  [49] =
    {field_from, 1},
    {field_version, 3},
    {field_version, 4, .inherited = true},
  [52] =
    {field_from, 1},
    {field_from, 2, .inherited = true},
    {field_version, 4},
  [55] =
    {field_condition, 0},
    {field_path, 1},
    {field_version, 3},
  [58] =
    {field_arg, 2},
    {field_op, 0},
    {field_tail, 3},
  [61] =
    {field_arg, 1},
  [62] =
    {field_arg, 2},
    {field_arg, 3, .inherited = true},
    {field_op, 0},
  [65] =
    {field_arg, 0, .inherited = true},
    {field_arg, 1, .inherited = true},
  [67] =
    {field_child, 2},
    {field_child, 3},
    {field_child, 4},
    {field_header, 0},
  [71] =
    {field_attribs, 1},
    {field_child, 2},
    {field_child, 3},
    {field_child, 4},
    {field_header, 0},
  [76] =
    {field_op, 2},
    {field_path, 0},
    {field_version, 3},
  [79] =
    {field_from, 1},
    {field_from, 2, .inherited = true},
    {field_version, 4},
    {field_version, 5, .inherited = true},
  [83] =
    {field_condition, 0},
    {field_op, 3},
    {field_path, 1},
    {field_version, 4},
  [87] =
    {field_arg, 2},
    {field_arg, 3, .inherited = true},
    {field_op, 0},
    {field_tail, 4},
  [91] =
    {field_cardinality, 2},
    {field_child, 4},
    {field_child, 5},
    {field_header, 0},
  [95] =
    {field_attribs, 3},
    {field_cardinality, 2},
    {field_child, 4},
    {field_child, 5},
    {field_header, 0},
  [100] =
    {field_tail, 3},
  [101] =
    {field_begin, 2},
    {field_end, 4},
    {field_op, 3},
    {field_path, 0},
  [105] =
    {field_begin, 3},
    {field_condition, 0},
    {field_end, 5},
    {field_op, 4},
    {field_path, 1},
  [110] =
    {field_cardinality, 2},
    {field_child, 4},
    {field_child, 5},
    {field_child, 6},
    {field_header, 0},
  [115] =
    {field_attribs, 3},
    {field_cardinality, 2},
    {field_child, 4},
    {field_child, 5},
    {field_child, 6},
    {field_header, 0},
  [121] =
    {field_tail, 4},
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
  [1] = {
    [0] = sym_name,
  },
  [2] = {
    [0] = alias_sym_constraint,
  },
  [26] = {
    [1] = alias_sym_constraint,
  },
  [28] = {
    [0] = alias_sym_attrib_expr,
  },
  [47] = {
    [2] = alias_sym_constraint,
  },
  [53] = {
    [2] = alias_sym_constraint,
  },
  [54] = {
    [2] = alias_sym_constraint,
  },
};

static const uint16_t ts_non_terminal_alias_map[] = {
  sym__expr, 3,
    sym__expr,
    alias_sym_attrib_expr,
    alias_sym_constraint,
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 3,
  [13] = 4,
  [14] = 5,
  [15] = 6,
  [16] = 7,
  [17] = 8,
  [18] = 9,
  [19] = 10,
  [20] = 11,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 23,
  [27] = 22,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 21,
  [33] = 29,
  [34] = 24,
  [35] = 25,
  [36] = 30,
  [37] = 28,
  [38] = 31,
  [39] = 39,
  [40] = 40,
  [41] = 41,
  [42] = 42,
  [43] = 43,
  [44] = 44,
  [45] = 45,
  [46] = 46,
  [47] = 40,
  [48] = 41,
  [49] = 42,
  [50] = 43,
  [51] = 44,
  [52] = 45,
  [53] = 46,
  [54] = 39,
  [55] = 55,
  [56] = 56,
  [57] = 57,
  [58] = 58,
  [59] = 58,
  [60] = 57,
  [61] = 61,
  [62] = 61,
  [63] = 63,
  [64] = 64,
  [65] = 65,
  [66] = 66,
  [67] = 67,
  [68] = 68,
  [69] = 67,
  [70] = 70,
  [71] = 71,
  [72] = 68,
  [73] = 67,
  [74] = 68,
  [75] = 75,
  [76] = 67,
  [77] = 68,
  [78] = 78,
  [79] = 79,
  [80] = 80,
  [81] = 81,
  [82] = 82,
  [83] = 83,
  [84] = 81,
  [85] = 82,
  [86] = 83,
  [87] = 87,
  [88] = 88,
  [89] = 89,
  [90] = 90,
  [91] = 91,
  [92] = 92,
  [93] = 81,
  [94] = 82,
  [95] = 83,
  [96] = 87,
  [97] = 87,
  [98] = 78,
  [99] = 99,
  [100] = 81,
  [101] = 78,
  [102] = 82,
  [103] = 83,
  [104] = 78,
  [105] = 87,
  [106] = 106,
  [107] = 90,
  [108] = 106,
  [109] = 106,
  [110] = 90,
  [111] = 106,
  [112] = 90,
  [113] = 113,
  [114] = 65,
  [115] = 115,
  [116] = 64,
  [117] = 115,
  [118] = 99,
  [119] = 99,
  [120] = 115,
  [121] = 115,
  [122] = 99,
  [123] = 123,
  [124] = 124,
  [125] = 125,
  [126] = 126,
  [127] = 127,
  [128] = 128,
  [129] = 80,
  [130] = 125,
  [131] = 80,
  [132] = 124,
  [133] = 133,
  [134] = 127,
  [135] = 80,
  [136] = 124,
  [137] = 125,
  [138] = 127,
  [139] = 127,
  [140] = 125,
  [141] = 141,
  [142] = 124,
  [143] = 126,
  [144] = 64,
  [145] = 65,
  [146] = 126,
  [147] = 147,
  [148] = 64,
  [149] = 126,
  [150] = 65,
  [151] = 151,
  [152] = 152,
  [153] = 153,
  [154] = 154,
  [155] = 155,
  [156] = 156,
  [157] = 157,
  [158] = 151,
  [159] = 159,
  [160] = 151,
  [161] = 161,
  [162] = 152,
  [163] = 163,
  [164] = 164,
  [165] = 165,
  [166] = 166,
  [167] = 152,
  [168] = 168,
  [169] = 169,
  [170] = 170,
  [171] = 171,
  [172] = 172,
  [173] = 173,
  [174] = 152,
  [175] = 151,
  [176] = 176,
  [177] = 177,
  [178] = 178,
  [179] = 177,
  [180] = 171,
  [181] = 170,
  [182] = 172,
  [183] = 183,
  [184] = 164,
  [185] = 153,
  [186] = 154,
  [187] = 155,
  [188] = 155,
  [189] = 147,
  [190] = 171,
  [191] = 171,
  [192] = 172,
  [193] = 173,
  [194] = 178,
  [195] = 172,
  [196] = 173,
  [197] = 178,
  [198] = 164,
  [199] = 154,
  [200] = 156,
  [201] = 157,
  [202] = 159,
  [203] = 166,
  [204] = 168,
  [205] = 169,
  [206] = 176,
  [207] = 164,
  [208] = 156,
  [209] = 147,
  [210] = 210,
  [211] = 157,
  [212] = 154,
  [213] = 156,
  [214] = 157,
  [215] = 159,
  [216] = 159,
  [217] = 165,
  [218] = 218,
  [219] = 166,
  [220] = 168,
  [221] = 169,
  [222] = 166,
  [223] = 176,
  [224] = 177,
  [225] = 225,
  [226] = 168,
  [227] = 153,
  [228] = 165,
  [229] = 169,
  [230] = 170,
  [231] = 176,
  [232] = 170,
  [233] = 177,
  [234] = 210,
  [235] = 153,
  [236] = 165,
  [237] = 178,
  [238] = 155,
  [239] = 147,
  [240] = 173,
  [241] = 241,
  [242] = 241,
  [243] = 243,
  [244] = 244,
  [245] = 245,
  [246] = 245,
  [247] = 244,
  [248] = 241,
  [249] = 244,
  [250] = 244,
  [251] = 245,
  [252] = 243,
  [253] = 241,
  [254] = 243,
  [255] = 245,
  [256] = 243,
  [257] = 257,
  [258] = 258,
  [259] = 259,
  [260] = 260,
  [261] = 261,
  [262] = 262,
  [263] = 261,
  [264] = 262,
  [265] = 115,
  [266] = 266,
  [267] = 99,
  [268] = 262,
  [269] = 261,
  [270] = 266,
  [271] = 261,
  [272] = 266,
  [273] = 266,
  [274] = 262,
  [275] = 275,
  [276] = 276,
  [277] = 275,
  [278] = 278,
  [279] = 275,
  [280] = 280,
  [281] = 275,
  [282] = 282,
  [283] = 275,
  [284] = 284,
  [285] = 285,
  [286] = 286,
  [287] = 287,
  [288] = 288,
  [289] = 289,
  [290] = 290,
  [291] = 290,
  [292] = 292,
  [293] = 293,
  [294] = 294,
  [295] = 295,
  [296] = 296,
  [297] = 297,
  [298] = 298,
  [299] = 299,
  [300] = 300,
  [301] = 301,
  [302] = 302,
  [303] = 297,
  [304] = 304,
  [305] = 302,
  [306] = 306,
  [307] = 307,
  [308] = 308,
  [309] = 309,
  [310] = 301,
  [311] = 124,
  [312] = 312,
  [313] = 313,
  [314] = 314,
  [315] = 302,
  [316] = 307,
  [317] = 309,
  [318] = 309,
  [319] = 319,
  [320] = 125,
  [321] = 321,
  [322] = 322,
  [323] = 323,
  [324] = 302,
  [325] = 325,
  [326] = 307,
  [327] = 327,
  [328] = 307,
  [329] = 323,
  [330] = 127,
  [331] = 309,
  [332] = 332,
  [333] = 333,
  [334] = 30,
  [335] = 23,
  [336] = 336,
  [337] = 337,
  [338] = 338,
  [339] = 339,
  [340] = 340,
  [341] = 341,
  [342] = 342,
  [343] = 147,
  [344] = 344,
  [345] = 65,
  [346] = 22,
  [347] = 347,
  [348] = 348,
  [349] = 23,
  [350] = 350,
  [351] = 336,
  [352] = 352,
  [353] = 353,
  [354] = 352,
  [355] = 355,
  [356] = 337,
  [357] = 338,
  [358] = 358,
  [359] = 338,
  [360] = 21,
  [361] = 29,
  [362] = 362,
  [363] = 363,
  [364] = 364,
  [365] = 30,
  [366] = 126,
  [367] = 344,
  [368] = 338,
  [369] = 369,
  [370] = 370,
  [371] = 337,
  [372] = 22,
  [373] = 64,
  [374] = 348,
  [375] = 350,
  [376] = 376,
  [377] = 369,
  [378] = 341,
  [379] = 379,
  [380] = 370,
  [381] = 381,
  [382] = 382,
  [383] = 369,
  [384] = 341,
  [385] = 370,
  [386] = 381,
  [387] = 387,
  [388] = 388,
  [389] = 369,
  [390] = 341,
  [391] = 370,
  [392] = 381,
  [393] = 381,
  [394] = 21,
  [395] = 29,
  [396] = 337,
  [397] = 397,
  [398] = 398,
  [399] = 399,
  [400] = 400,
  [401] = 401,
  [402] = 402,
  [403] = 403,
  [404] = 404,
  [405] = 398,
  [406] = 399,
  [407] = 407,
  [408] = 408,
  [409] = 407,
  [410] = 407,
  [411] = 398,
  [412] = 401,
  [413] = 401,
  [414] = 402,
  [415] = 399,
  [416] = 407,
  [417] = 408,
  [418] = 408,
  [419] = 403,
  [420] = 403,
  [421] = 404,
  [422] = 422,
  [423] = 401,
  [424] = 402,
  [425] = 408,
  [426] = 398,
  [427] = 399,
  [428] = 428,
  [429] = 399,
  [430] = 398,
  [431] = 403,
  [432] = 401,
  [433] = 402,
  [434] = 428,
  [435] = 428,
  [436] = 428,
  [437] = 404,
  [438] = 438,
  [439] = 402,
  [440] = 404,
};

static inline bool sym_name_character_set_1(int32_t c) {
  return (c < 43514
    ? (c < 4193
      ? (c < 2707
        ? (c < 1994
          ? (c < 931
            ? (c < 748
              ? (c < 192
                ? (c < 170
                  ? (c < 'b'
                    ? (c >= 'A' && c <= 'Z')
                    : c <= 'z')
                  : (c <= 170 || (c < 186
                    ? c == 181
                    : c <= 186)))
                : (c <= 214 || (c < 710
                  ? (c < 248
                    ? (c >= 216 && c <= 246)
                    : c <= 705)
                  : (c <= 721 || (c >= 736 && c <= 740)))))
              : (c <= 748 || (c < 895
                ? (c < 886
                  ? (c < 880
                    ? c == 750
                    : c <= 884)
                  : (c <= 887 || (c >= 891 && c <= 893)))
                : (c <= 895 || (c < 908
                  ? (c < 904
                    ? c == 902
                    : c <= 906)
                  : (c <= 908 || (c >= 910 && c <= 929)))))))
            : (c <= 1013 || (c < 1649
              ? (c < 1376
                ? (c < 1329
                  ? (c < 1162
                    ? (c >= 1015 && c <= 1153)
                    : c <= 1327)
                  : (c <= 1366 || c == 1369))
                : (c <= 1416 || (c < 1568
                  ? (c < 1519
                    ? (c >= 1488 && c <= 1514)
                    : c <= 1522)
                  : (c <= 1610 || (c >= 1646 && c <= 1647)))))
              : (c <= 1747 || (c < 1791
                ? (c < 1774
                  ? (c < 1765
                    ? c == 1749
                    : c <= 1766)
                  : (c <= 1775 || (c >= 1786 && c <= 1788)))
                : (c <= 1791 || (c < 1869
                  ? (c < 1810
                    ? c == 1808
                    : c <= 1839)
                  : (c <= 1957 || c == 1969))))))))
          : (c <= 2026 || (c < 2482
            ? (c < 2208
              ? (c < 2088
                ? (c < 2048
                  ? (c < 2042
                    ? (c >= 2036 && c <= 2037)
                    : c <= 2042)
                  : (c <= 2069 || (c < 2084
                    ? c == 2074
                    : c <= 2084)))
                : (c <= 2088 || (c < 2160
                  ? (c < 2144
                    ? (c >= 2112 && c <= 2136)
                    : c <= 2154)
                  : (c <= 2183 || (c >= 2185 && c <= 2190)))))
              : (c <= 2249 || (c < 2417
                ? (c < 2384
                  ? (c < 2365
                    ? (c >= 2308 && c <= 2361)
                    : c <= 2365)
                  : (c <= 2384 || (c >= 2392 && c <= 2401)))
                : (c <= 2432 || (c < 2451
                  ? (c < 2447
                    ? (c >= 2437 && c <= 2444)
                    : c <= 2448)
                  : (c <= 2472 || (c >= 2474 && c <= 2480)))))))
            : (c <= 2482 || (c < 2579
              ? (c < 2527
                ? (c < 2510
                  ? (c < 2493
                    ? (c >= 2486 && c <= 2489)
                    : c <= 2493)
                  : (c <= 2510 || (c >= 2524 && c <= 2525)))
                : (c <= 2529 || (c < 2565
                  ? (c < 2556
                    ? (c >= 2544 && c <= 2545)
                    : c <= 2556)
                  : (c <= 2570 || (c >= 2575 && c <= 2576)))))
              : (c <= 2600 || (c < 2649
                ? (c < 2613
                  ? (c < 2610
                    ? (c >= 2602 && c <= 2608)
                    : c <= 2611)
                  : (c <= 2614 || (c >= 2616 && c <= 2617)))
                : (c <= 2652 || (c < 2693
                  ? (c < 2674
                    ? c == 2654
                    : c <= 2676)
                  : (c <= 2701 || (c >= 2703 && c <= 2705)))))))))))
        : (c <= 2728 || (c < 3242
          ? (c < 2962
            ? (c < 2858
              ? (c < 2784
                ? (c < 2741
                  ? (c < 2738
                    ? (c >= 2730 && c <= 2736)
                    : c <= 2739)
                  : (c <= 2745 || (c < 2768
                    ? c == 2749
                    : c <= 2768)))
                : (c <= 2785 || (c < 2831
                  ? (c < 2821
                    ? c == 2809
                    : c <= 2828)
                  : (c <= 2832 || (c >= 2835 && c <= 2856)))))
              : (c <= 2864 || (c < 2911
                ? (c < 2877
                  ? (c < 2869
                    ? (c >= 2866 && c <= 2867)
                    : c <= 2873)
                  : (c <= 2877 || (c >= 2908 && c <= 2909)))
                : (c <= 2913 || (c < 2949
                  ? (c < 2947
                    ? c == 2929
                    : c <= 2947)
                  : (c <= 2954 || (c >= 2958 && c <= 2960)))))))
            : (c <= 2965 || (c < 3090
              ? (c < 2984
                ? (c < 2974
                  ? (c < 2972
                    ? (c >= 2969 && c <= 2970)
                    : c <= 2972)
                  : (c <= 2975 || (c >= 2979 && c <= 2980)))
                : (c <= 2986 || (c < 3077
                  ? (c < 3024
                    ? (c >= 2990 && c <= 3001)
                    : c <= 3024)
                  : (c <= 3084 || (c >= 3086 && c <= 3088)))))
              : (c <= 3112 || (c < 3168
                ? (c < 3160
                  ? (c < 3133
                    ? (c >= 3114 && c <= 3129)
                    : c <= 3133)
                  : (c <= 3162 || c == 3165))
                : (c <= 3169 || (c < 3214
                  ? (c < 3205
                    ? c == 3200
                    : c <= 3212)
                  : (c <= 3216 || (c >= 3218 && c <= 3240)))))))))
          : (c <= 3251 || (c < 3648
            ? (c < 3412
              ? (c < 3332
                ? (c < 3293
                  ? (c < 3261
                    ? (c >= 3253 && c <= 3257)
                    : c <= 3261)
                  : (c <= 3294 || (c < 3313
                    ? (c >= 3296 && c <= 3297)
                    : c <= 3314)))
                : (c <= 3340 || (c < 3389
                  ? (c < 3346
                    ? (c >= 3342 && c <= 3344)
                    : c <= 3386)
                  : (c <= 3389 || c == 3406))))
              : (c <= 3414 || (c < 3507
                ? (c < 3461
                  ? (c < 3450
                    ? (c >= 3423 && c <= 3425)
                    : c <= 3455)
                  : (c <= 3478 || (c >= 3482 && c <= 3505)))
                : (c <= 3515 || (c < 3585
                  ? (c < 3520
                    ? c == 3517
                    : c <= 3526)
                  : (c <= 3632 || c == 3634))))))
            : (c <= 3654 || (c < 3782
              ? (c < 3749
                ? (c < 3718
                  ? (c < 3716
                    ? (c >= 3713 && c <= 3714)
                    : c <= 3716)
                  : (c <= 3722 || (c >= 3724 && c <= 3747)))
                : (c <= 3749 || (c < 3773
                  ? (c < 3762
                    ? (c >= 3751 && c <= 3760)
                    : c <= 3762)
                  : (c <= 3773 || (c >= 3776 && c <= 3780)))))
              : (c <= 3782 || (c < 3976
                ? (c < 3904
                  ? (c < 3840
                    ? (c >= 3804 && c <= 3807)
                    : c <= 3840)
                  : (c <= 3911 || (c >= 3913 && c <= 3948)))
                : (c <= 3980 || (c < 4176
                  ? (c < 4159
                    ? (c >= 4096 && c <= 4138)
                    : c <= 4159)
                  : (c <= 4181 || (c >= 4186 && c <= 4189)))))))))))))
      : (c <= 4193 || (c < 8134
        ? (c < 6176
          ? (c < 4808
            ? (c < 4688
              ? (c < 4295
                ? (c < 4213
                  ? (c < 4206
                    ? (c >= 4197 && c <= 4198)
                    : c <= 4208)
                  : (c <= 4225 || (c < 4256
                    ? c == 4238
                    : c <= 4293)))
                : (c <= 4295 || (c < 4348
                  ? (c < 4304
                    ? c == 4301
                    : c <= 4346)
                  : (c <= 4680 || (c >= 4682 && c <= 4685)))))
              : (c <= 4694 || (c < 4752
                ? (c < 4704
                  ? (c < 4698
                    ? c == 4696
                    : c <= 4701)
                  : (c <= 4744 || (c >= 4746 && c <= 4749)))
                : (c <= 4784 || (c < 4800
                  ? (c < 4792
                    ? (c >= 4786 && c <= 4789)
                    : c <= 4798)
                  : (c <= 4800 || (c >= 4802 && c <= 4805)))))))
            : (c <= 4822 || (c < 5792
              ? (c < 5024
                ? (c < 4888
                  ? (c < 4882
                    ? (c >= 4824 && c <= 4880)
                    : c <= 4885)
                  : (c <= 4954 || (c >= 4992 && c <= 5007)))
                : (c <= 5109 || (c < 5743
                  ? (c < 5121
                    ? (c >= 5112 && c <= 5117)
                    : c <= 5740)
                  : (c <= 5759 || (c >= 5761 && c <= 5786)))))
              : (c <= 5866 || (c < 5984
                ? (c < 5919
                  ? (c < 5888
                    ? (c >= 5870 && c <= 5880)
                    : c <= 5905)
                  : (c <= 5937 || (c >= 5952 && c <= 5969)))
                : (c <= 5996 || (c < 6103
                  ? (c < 6016
                    ? (c >= 5998 && c <= 6000)
                    : c <= 6067)
                  : (c <= 6103 || c == 6108))))))))
          : (c <= 6264 || (c < 7312
            ? (c < 6823
              ? (c < 6512
                ? (c < 6320
                  ? (c < 6314
                    ? (c >= 6272 && c <= 6312)
                    : c <= 6314)
                  : (c <= 6389 || (c < 6480
                    ? (c >= 6400 && c <= 6430)
                    : c <= 6509)))
                : (c <= 6516 || (c < 6656
                  ? (c < 6576
                    ? (c >= 6528 && c <= 6571)
                    : c <= 6601)
                  : (c <= 6678 || (c >= 6688 && c <= 6740)))))
              : (c <= 6823 || (c < 7098
                ? (c < 7043
                  ? (c < 6981
                    ? (c >= 6917 && c <= 6963)
                    : c <= 6988)
                  : (c <= 7072 || (c >= 7086 && c <= 7087)))
                : (c <= 7141 || (c < 7258
                  ? (c < 7245
                    ? (c >= 7168 && c <= 7203)
                    : c <= 7247)
                  : (c <= 7293 || (c >= 7296 && c <= 7304)))))))
            : (c <= 7354 || (c < 8008
              ? (c < 7418
                ? (c < 7406
                  ? (c < 7401
                    ? (c >= 7357 && c <= 7359)
                    : c <= 7404)
                  : (c <= 7411 || (c >= 7413 && c <= 7414)))
                : (c <= 7418 || (c < 7960
                  ? (c < 7680
                    ? (c >= 7424 && c <= 7615)
                    : c <= 7957)
                  : (c <= 7965 || (c >= 7968 && c <= 8005)))))
              : (c <= 8013 || (c < 8031
                ? (c < 8027
                  ? (c < 8025
                    ? (c >= 8016 && c <= 8023)
                    : c <= 8025)
                  : (c <= 8027 || c == 8029))
                : (c <= 8061 || (c < 8126
                  ? (c < 8118
                    ? (c >= 8064 && c <= 8116)
                    : c <= 8124)
                  : (c <= 8126 || (c >= 8130 && c <= 8132)))))))))))
        : (c <= 8140 || (c < 12337
          ? (c < 8544
            ? (c < 8458
              ? (c < 8305
                ? (c < 8160
                  ? (c < 8150
                    ? (c >= 8144 && c <= 8147)
                    : c <= 8155)
                  : (c <= 8172 || (c < 8182
                    ? (c >= 8178 && c <= 8180)
                    : c <= 8188)))
                : (c <= 8305 || (c < 8450
                  ? (c < 8336
                    ? c == 8319
                    : c <= 8348)
                  : (c <= 8450 || c == 8455))))
              : (c <= 8467 || (c < 8488
                ? (c < 8484
                  ? (c < 8472
                    ? c == 8469
                    : c <= 8477)
                  : (c <= 8484 || c == 8486))
                : (c <= 8488 || (c < 8517
                  ? (c < 8508
                    ? (c >= 8490 && c <= 8505)
                    : c <= 8511)
                  : (c <= 8521 || c == 8526))))))
            : (c <= 8584 || (c < 11680
              ? (c < 11559
                ? (c < 11506
                  ? (c < 11499
                    ? (c >= 11264 && c <= 11492)
                    : c <= 11502)
                  : (c <= 11507 || (c >= 11520 && c <= 11557)))
                : (c <= 11559 || (c < 11631
                  ? (c < 11568
                    ? c == 11565
                    : c <= 11623)
                  : (c <= 11631 || (c >= 11648 && c <= 11670)))))
              : (c <= 11686 || (c < 11720
                ? (c < 11704
                  ? (c < 11696
                    ? (c >= 11688 && c <= 11694)
                    : c <= 11702)
                  : (c <= 11710 || (c >= 11712 && c <= 11718)))
                : (c <= 11726 || (c < 12293
                  ? (c < 11736
                    ? (c >= 11728 && c <= 11734)
                    : c <= 11742)
                  : (c <= 12295 || (c >= 12321 && c <= 12329)))))))))
          : (c <= 12341 || (c < 42891
            ? (c < 19968
              ? (c < 12549
                ? (c < 12445
                  ? (c < 12353
                    ? (c >= 12344 && c <= 12348)
                    : c <= 12438)
                  : (c <= 12447 || (c < 12540
                    ? (c >= 12449 && c <= 12538)
                    : c <= 12543)))
                : (c <= 12591 || (c < 12784
                  ? (c < 12704
                    ? (c >= 12593 && c <= 12686)
                    : c <= 12735)
                  : (c <= 12799 || (c >= 13312 && c <= 19903)))))
              : (c <= 42124 || (c < 42560
                ? (c < 42512
                  ? (c < 42240
                    ? (c >= 42192 && c <= 42237)
                    : c <= 42508)
                  : (c <= 42527 || (c >= 42538 && c <= 42539)))
                : (c <= 42606 || (c < 42775
                  ? (c < 42656
                    ? (c >= 42623 && c <= 42653)
                    : c <= 42735)
                  : (c <= 42783 || (c >= 42786 && c <= 42888)))))))
            : (c <= 42954 || (c < 43250
              ? (c < 43011
                ? (c < 42965
                  ? (c < 42963
                    ? (c >= 42960 && c <= 42961)
                    : c <= 42963)
                  : (c <= 42969 || (c >= 42994 && c <= 43009)))
                : (c <= 43013 || (c < 43072
                  ? (c < 43020
                    ? (c >= 43015 && c <= 43018)
                    : c <= 43042)
                  : (c <= 43123 || (c >= 43138 && c <= 43187)))))
              : (c <= 43255 || (c < 43360
                ? (c < 43274
                  ? (c < 43261
                    ? c == 43259
                    : c <= 43262)
                  : (c <= 43301 || (c >= 43312 && c <= 43334)))
                : (c <= 43388 || (c < 43488
                  ? (c < 43471
                    ? (c >= 43396 && c <= 43442)
                    : c <= 43471)
                  : (c <= 43492 || (c >= 43494 && c <= 43503)))))))))))))))
    : (c <= 43518 || (c < 70727
      ? (c < 66956
        ? (c < 64914
          ? (c < 43868
            ? (c < 43714
              ? (c < 43646
                ? (c < 43588
                  ? (c < 43584
                    ? (c >= 43520 && c <= 43560)
                    : c <= 43586)
                  : (c <= 43595 || (c < 43642
                    ? (c >= 43616 && c <= 43638)
                    : c <= 43642)))
                : (c <= 43695 || (c < 43705
                  ? (c < 43701
                    ? c == 43697
                    : c <= 43702)
                  : (c <= 43709 || c == 43712))))
              : (c <= 43714 || (c < 43785
                ? (c < 43762
                  ? (c < 43744
                    ? (c >= 43739 && c <= 43741)
                    : c <= 43754)
                  : (c <= 43764 || (c >= 43777 && c <= 43782)))
                : (c <= 43790 || (c < 43816
                  ? (c < 43808
                    ? (c >= 43793 && c <= 43798)
                    : c <= 43814)
                  : (c <= 43822 || (c >= 43824 && c <= 43866)))))))
            : (c <= 43881 || (c < 64287
              ? (c < 63744
                ? (c < 55216
                  ? (c < 44032
                    ? (c >= 43888 && c <= 44002)
                    : c <= 55203)
                  : (c <= 55238 || (c >= 55243 && c <= 55291)))
                : (c <= 64109 || (c < 64275
                  ? (c < 64256
                    ? (c >= 64112 && c <= 64217)
                    : c <= 64262)
                  : (c <= 64279 || c == 64285))))
              : (c <= 64296 || (c < 64323
                ? (c < 64318
                  ? (c < 64312
                    ? (c >= 64298 && c <= 64310)
                    : c <= 64316)
                  : (c <= 64318 || (c >= 64320 && c <= 64321)))
                : (c <= 64324 || (c < 64612
                  ? (c < 64467
                    ? (c >= 64326 && c <= 64433)
                    : c <= 64605)
                  : (c <= 64829 || (c >= 64848 && c <= 64911)))))))))
          : (c <= 64967 || (c < 65599
            ? (c < 65382
              ? (c < 65147
                ? (c < 65139
                  ? (c < 65137
                    ? (c >= 65008 && c <= 65017)
                    : c <= 65137)
                  : (c <= 65139 || (c < 65145
                    ? c == 65143
                    : c <= 65145)))
                : (c <= 65147 || (c < 65313
                  ? (c < 65151
                    ? c == 65149
                    : c <= 65276)
                  : (c <= 65338 || (c >= 65345 && c <= 65370)))))
              : (c <= 65437 || (c < 65498
                ? (c < 65482
                  ? (c < 65474
                    ? (c >= 65440 && c <= 65470)
                    : c <= 65479)
                  : (c <= 65487 || (c >= 65490 && c <= 65495)))
                : (c <= 65500 || (c < 65576
                  ? (c < 65549
                    ? (c >= 65536 && c <= 65547)
                    : c <= 65574)
                  : (c <= 65594 || (c >= 65596 && c <= 65597)))))))
            : (c <= 65613 || (c < 66464
              ? (c < 66208
                ? (c < 65856
                  ? (c < 65664
                    ? (c >= 65616 && c <= 65629)
                    : c <= 65786)
                  : (c <= 65908 || (c >= 66176 && c <= 66204)))
                : (c <= 66256 || (c < 66384
                  ? (c < 66349
                    ? (c >= 66304 && c <= 66335)
                    : c <= 66378)
                  : (c <= 66421 || (c >= 66432 && c <= 66461)))))
              : (c <= 66499 || (c < 66776
                ? (c < 66560
                  ? (c < 66513
                    ? (c >= 66504 && c <= 66511)
                    : c <= 66517)
                  : (c <= 66717 || (c >= 66736 && c <= 66771)))
                : (c <= 66811 || (c < 66928
                  ? (c < 66864
                    ? (c >= 66816 && c <= 66855)
                    : c <= 66915)
                  : (c <= 66938 || (c >= 66940 && c <= 66954)))))))))))
        : (c <= 66962 || (c < 68864
          ? (c < 67828
            ? (c < 67506
              ? (c < 67072
                ? (c < 66979
                  ? (c < 66967
                    ? (c >= 66964 && c <= 66965)
                    : c <= 66977)
                  : (c <= 66993 || (c < 67003
                    ? (c >= 66995 && c <= 67001)
                    : c <= 67004)))
                : (c <= 67382 || (c < 67456
                  ? (c < 67424
                    ? (c >= 67392 && c <= 67413)
                    : c <= 67431)
                  : (c <= 67461 || (c >= 67463 && c <= 67504)))))
              : (c <= 67514 || (c < 67644
                ? (c < 67594
                  ? (c < 67592
                    ? (c >= 67584 && c <= 67589)
                    : c <= 67592)
                  : (c <= 67637 || (c >= 67639 && c <= 67640)))
                : (c <= 67644 || (c < 67712
                  ? (c < 67680
                    ? (c >= 67647 && c <= 67669)
                    : c <= 67702)
                  : (c <= 67742 || (c >= 67808 && c <= 67826)))))))
            : (c <= 67829 || (c < 68224
              ? (c < 68096
                ? (c < 67968
                  ? (c < 67872
                    ? (c >= 67840 && c <= 67861)
                    : c <= 67897)
                  : (c <= 68023 || (c >= 68030 && c <= 68031)))
                : (c <= 68096 || (c < 68121
                  ? (c < 68117
                    ? (c >= 68112 && c <= 68115)
                    : c <= 68119)
                  : (c <= 68149 || (c >= 68192 && c <= 68220)))))
              : (c <= 68252 || (c < 68448
                ? (c < 68352
                  ? (c < 68297
                    ? (c >= 68288 && c <= 68295)
                    : c <= 68324)
                  : (c <= 68405 || (c >= 68416 && c <= 68437)))
                : (c <= 68466 || (c < 68736
                  ? (c < 68608
                    ? (c >= 68480 && c <= 68497)
                    : c <= 68680)
                  : (c <= 68786 || (c >= 68800 && c <= 68850)))))))))
          : (c <= 68899 || (c < 70106
            ? (c < 69749
              ? (c < 69488
                ? (c < 69376
                  ? (c < 69296
                    ? (c >= 69248 && c <= 69289)
                    : c <= 69297)
                  : (c <= 69404 || (c < 69424
                    ? c == 69415
                    : c <= 69445)))
                : (c <= 69505 || (c < 69635
                  ? (c < 69600
                    ? (c >= 69552 && c <= 69572)
                    : c <= 69622)
                  : (c <= 69687 || (c >= 69745 && c <= 69746)))))
              : (c <= 69749 || (c < 69959
                ? (c < 69891
                  ? (c < 69840
                    ? (c >= 69763 && c <= 69807)
                    : c <= 69864)
                  : (c <= 69926 || c == 69956))
                : (c <= 69959 || (c < 70019
                  ? (c < 70006
                    ? (c >= 69968 && c <= 70002)
                    : c <= 70006)
                  : (c <= 70066 || (c >= 70081 && c <= 70084)))))))
            : (c <= 70106 || (c < 70405
              ? (c < 70280
                ? (c < 70163
                  ? (c < 70144
                    ? c == 70108
                    : c <= 70161)
                  : (c <= 70187 || (c >= 70272 && c <= 70278)))
                : (c <= 70280 || (c < 70303
                  ? (c < 70287
                    ? (c >= 70282 && c <= 70285)
                    : c <= 70301)
                  : (c <= 70312 || (c >= 70320 && c <= 70366)))))
              : (c <= 70412 || (c < 70453
                ? (c < 70442
                  ? (c < 70419
                    ? (c >= 70415 && c <= 70416)
                    : c <= 70440)
                  : (c <= 70448 || (c >= 70450 && c <= 70451)))
                : (c <= 70457 || (c < 70493
                  ? (c < 70480
                    ? c == 70461
                    : c <= 70480)
                  : (c <= 70497 || (c >= 70656 && c <= 70708)))))))))))))
      : (c <= 70730 || (c < 119894
        ? (c < 73056
          ? (c < 72001
            ? (c < 71424
              ? (c < 71128
                ? (c < 70852
                  ? (c < 70784
                    ? (c >= 70751 && c <= 70753)
                    : c <= 70831)
                  : (c <= 70853 || (c < 71040
                    ? c == 70855
                    : c <= 71086)))
                : (c <= 71131 || (c < 71296
                  ? (c < 71236
                    ? (c >= 71168 && c <= 71215)
                    : c <= 71236)
                  : (c <= 71338 || c == 71352))))
              : (c <= 71450 || (c < 71945
                ? (c < 71840
                  ? (c < 71680
                    ? (c >= 71488 && c <= 71494)
                    : c <= 71723)
                  : (c <= 71903 || (c >= 71935 && c <= 71942)))
                : (c <= 71945 || (c < 71960
                  ? (c < 71957
                    ? (c >= 71948 && c <= 71955)
                    : c <= 71958)
                  : (c <= 71983 || c == 71999))))))
            : (c <= 72001 || (c < 72349
              ? (c < 72192
                ? (c < 72161
                  ? (c < 72106
                    ? (c >= 72096 && c <= 72103)
                    : c <= 72144)
                  : (c <= 72161 || c == 72163))
                : (c <= 72192 || (c < 72272
                  ? (c < 72250
                    ? (c >= 72203 && c <= 72242)
                    : c <= 72250)
                  : (c <= 72272 || (c >= 72284 && c <= 72329)))))
              : (c <= 72349 || (c < 72818
                ? (c < 72714
                  ? (c < 72704
                    ? (c >= 72368 && c <= 72440)
                    : c <= 72712)
                  : (c <= 72750 || c == 72768))
                : (c <= 72847 || (c < 72971
                  ? (c < 72968
                    ? (c >= 72960 && c <= 72966)
                    : c <= 72969)
                  : (c <= 73008 || c == 73030))))))))
          : (c <= 73061 || (c < 93952
            ? (c < 82944
              ? (c < 73728
                ? (c < 73112
                  ? (c < 73066
                    ? (c >= 73063 && c <= 73064)
                    : c <= 73097)
                  : (c <= 73112 || (c < 73648
                    ? (c >= 73440 && c <= 73458)
                    : c <= 73648)))
                : (c <= 74649 || (c < 77712
                  ? (c < 74880
                    ? (c >= 74752 && c <= 74862)
                    : c <= 75075)
                  : (c <= 77808 || (c >= 77824 && c <= 78894)))))
              : (c <= 83526 || (c < 92928
                ? (c < 92784
                  ? (c < 92736
                    ? (c >= 92160 && c <= 92728)
                    : c <= 92766)
                  : (c <= 92862 || (c >= 92880 && c <= 92909)))
                : (c <= 92975 || (c < 93053
                  ? (c < 93027
                    ? (c >= 92992 && c <= 92995)
                    : c <= 93047)
                  : (c <= 93071 || (c >= 93760 && c <= 93823)))))))
            : (c <= 94026 || (c < 110589
              ? (c < 94208
                ? (c < 94176
                  ? (c < 94099
                    ? c == 94032
                    : c <= 94111)
                  : (c <= 94177 || c == 94179))
                : (c <= 100343 || (c < 110576
                  ? (c < 101632
                    ? (c >= 100352 && c <= 101589)
                    : c <= 101640)
                  : (c <= 110579 || (c >= 110581 && c <= 110587)))))
              : (c <= 110590 || (c < 113664
                ? (c < 110948
                  ? (c < 110928
                    ? (c >= 110592 && c <= 110882)
                    : c <= 110930)
                  : (c <= 110951 || (c >= 110960 && c <= 111355)))
                : (c <= 113770 || (c < 113808
                  ? (c < 113792
                    ? (c >= 113776 && c <= 113788)
                    : c <= 113800)
                  : (c <= 113817 || (c >= 119808 && c <= 119892)))))))))))
        : (c <= 119964 || (c < 125259
          ? (c < 120572
            ? (c < 120086
              ? (c < 119995
                ? (c < 119973
                  ? (c < 119970
                    ? (c >= 119966 && c <= 119967)
                    : c <= 119970)
                  : (c <= 119974 || (c < 119982
                    ? (c >= 119977 && c <= 119980)
                    : c <= 119993)))
                : (c <= 119995 || (c < 120071
                  ? (c < 120005
                    ? (c >= 119997 && c <= 120003)
                    : c <= 120069)
                  : (c <= 120074 || (c >= 120077 && c <= 120084)))))
              : (c <= 120092 || (c < 120138
                ? (c < 120128
                  ? (c < 120123
                    ? (c >= 120094 && c <= 120121)
                    : c <= 120126)
                  : (c <= 120132 || c == 120134))
                : (c <= 120144 || (c < 120514
                  ? (c < 120488
                    ? (c >= 120146 && c <= 120485)
                    : c <= 120512)
                  : (c <= 120538 || (c >= 120540 && c <= 120570)))))))
            : (c <= 120596 || (c < 123191
              ? (c < 120714
                ? (c < 120656
                  ? (c < 120630
                    ? (c >= 120598 && c <= 120628)
                    : c <= 120654)
                  : (c <= 120686 || (c >= 120688 && c <= 120712)))
                : (c <= 120744 || (c < 122624
                  ? (c < 120772
                    ? (c >= 120746 && c <= 120770)
                    : c <= 120779)
                  : (c <= 122654 || (c >= 123136 && c <= 123180)))))
              : (c <= 123197 || (c < 124904
                ? (c < 123584
                  ? (c < 123536
                    ? c == 123214
                    : c <= 123565)
                  : (c <= 123627 || (c >= 124896 && c <= 124902)))
                : (c <= 124907 || (c < 124928
                  ? (c < 124912
                    ? (c >= 124909 && c <= 124910)
                    : c <= 124926)
                  : (c <= 125124 || (c >= 125184 && c <= 125251)))))))))
          : (c <= 125259 || (c < 126559
            ? (c < 126535
              ? (c < 126505
                ? (c < 126497
                  ? (c < 126469
                    ? (c >= 126464 && c <= 126467)
                    : c <= 126495)
                  : (c <= 126498 || (c < 126503
                    ? c == 126500
                    : c <= 126503)))
                : (c <= 126514 || (c < 126523
                  ? (c < 126521
                    ? (c >= 126516 && c <= 126519)
                    : c <= 126521)
                  : (c <= 126523 || c == 126530))))
              : (c <= 126535 || (c < 126548
                ? (c < 126541
                  ? (c < 126539
                    ? c == 126537
                    : c <= 126539)
                  : (c <= 126543 || (c >= 126545 && c <= 126546)))
                : (c <= 126548 || (c < 126555
                  ? (c < 126553
                    ? c == 126551
                    : c <= 126553)
                  : (c <= 126555 || c == 126557))))))
            : (c <= 126559 || (c < 126625
              ? (c < 126580
                ? (c < 126567
                  ? (c < 126564
                    ? (c >= 126561 && c <= 126562)
                    : c <= 126564)
                  : (c <= 126570 || (c >= 126572 && c <= 126578)))
                : (c <= 126583 || (c < 126592
                  ? (c < 126590
                    ? (c >= 126585 && c <= 126588)
                    : c <= 126590)
                  : (c <= 126601 || (c >= 126603 && c <= 126619)))))
              : (c <= 126627 || (c < 177984
                ? (c < 131072
                  ? (c < 126635
                    ? (c >= 126629 && c <= 126633)
                    : c <= 126651)
                  : (c <= 173791 || (c >= 173824 && c <= 177976)))
                : (c <= 178205 || (c < 194560
                  ? (c < 183984
                    ? (c >= 178208 && c <= 183969)
                    : c <= 191456)
                  : (c <= 195101 || (c >= 196608 && c <= 201546)))))))))))))))));
}

static inline bool sym_name_character_set_2(int32_t c) {
  return (c < 43514
    ? (c < 4193
      ? (c < 2707
        ? (c < 1994
          ? (c < 910
            ? (c < 736
              ? (c < 186
                ? (c < 'a'
                  ? (c < '_'
                    ? (c >= 'A' && c <= 'Z')
                    : c <= '_')
                  : (c <= 'z' || (c < 181
                    ? c == 170
                    : c <= 181)))
                : (c <= 186 || (c < 248
                  ? (c < 216
                    ? (c >= 192 && c <= 214)
                    : c <= 246)
                  : (c <= 705 || (c >= 710 && c <= 721)))))
              : (c <= 740 || (c < 891
                ? (c < 880
                  ? (c < 750
                    ? c == 748
                    : c <= 750)
                  : (c <= 884 || (c >= 886 && c <= 887)))
                : (c <= 893 || (c < 904
                  ? (c < 902
                    ? c == 895
                    : c <= 902)
                  : (c <= 906 || c == 908))))))
            : (c <= 929 || (c < 1649
              ? (c < 1376
                ? (c < 1162
                  ? (c < 1015
                    ? (c >= 931 && c <= 1013)
                    : c <= 1153)
                  : (c <= 1327 || (c < 1369
                    ? (c >= 1329 && c <= 1366)
                    : c <= 1369)))
                : (c <= 1416 || (c < 1568
                  ? (c < 1519
                    ? (c >= 1488 && c <= 1514)
                    : c <= 1522)
                  : (c <= 1610 || (c >= 1646 && c <= 1647)))))
              : (c <= 1747 || (c < 1791
                ? (c < 1774
                  ? (c < 1765
                    ? c == 1749
                    : c <= 1766)
                  : (c <= 1775 || (c >= 1786 && c <= 1788)))
                : (c <= 1791 || (c < 1869
                  ? (c < 1810
                    ? c == 1808
                    : c <= 1839)
                  : (c <= 1957 || c == 1969))))))))
          : (c <= 2026 || (c < 2482
            ? (c < 2208
              ? (c < 2088
                ? (c < 2048
                  ? (c < 2042
                    ? (c >= 2036 && c <= 2037)
                    : c <= 2042)
                  : (c <= 2069 || (c < 2084
                    ? c == 2074
                    : c <= 2084)))
                : (c <= 2088 || (c < 2160
                  ? (c < 2144
                    ? (c >= 2112 && c <= 2136)
                    : c <= 2154)
                  : (c <= 2183 || (c >= 2185 && c <= 2190)))))
              : (c <= 2249 || (c < 2417
                ? (c < 2384
                  ? (c < 2365
                    ? (c >= 2308 && c <= 2361)
                    : c <= 2365)
                  : (c <= 2384 || (c >= 2392 && c <= 2401)))
                : (c <= 2432 || (c < 2451
                  ? (c < 2447
                    ? (c >= 2437 && c <= 2444)
                    : c <= 2448)
                  : (c <= 2472 || (c >= 2474 && c <= 2480)))))))
            : (c <= 2482 || (c < 2579
              ? (c < 2527
                ? (c < 2510
                  ? (c < 2493
                    ? (c >= 2486 && c <= 2489)
                    : c <= 2493)
                  : (c <= 2510 || (c >= 2524 && c <= 2525)))
                : (c <= 2529 || (c < 2565
                  ? (c < 2556
                    ? (c >= 2544 && c <= 2545)
                    : c <= 2556)
                  : (c <= 2570 || (c >= 2575 && c <= 2576)))))
              : (c <= 2600 || (c < 2649
                ? (c < 2613
                  ? (c < 2610
                    ? (c >= 2602 && c <= 2608)
                    : c <= 2611)
                  : (c <= 2614 || (c >= 2616 && c <= 2617)))
                : (c <= 2652 || (c < 2693
                  ? (c < 2674
                    ? c == 2654
                    : c <= 2676)
                  : (c <= 2701 || (c >= 2703 && c <= 2705)))))))))))
        : (c <= 2728 || (c < 3242
          ? (c < 2962
            ? (c < 2858
              ? (c < 2784
                ? (c < 2741
                  ? (c < 2738
                    ? (c >= 2730 && c <= 2736)
                    : c <= 2739)
                  : (c <= 2745 || (c < 2768
                    ? c == 2749
                    : c <= 2768)))
                : (c <= 2785 || (c < 2831
                  ? (c < 2821
                    ? c == 2809
                    : c <= 2828)
                  : (c <= 2832 || (c >= 2835 && c <= 2856)))))
              : (c <= 2864 || (c < 2911
                ? (c < 2877
                  ? (c < 2869
                    ? (c >= 2866 && c <= 2867)
                    : c <= 2873)
                  : (c <= 2877 || (c >= 2908 && c <= 2909)))
                : (c <= 2913 || (c < 2949
                  ? (c < 2947
                    ? c == 2929
                    : c <= 2947)
                  : (c <= 2954 || (c >= 2958 && c <= 2960)))))))
            : (c <= 2965 || (c < 3090
              ? (c < 2984
                ? (c < 2974
                  ? (c < 2972
                    ? (c >= 2969 && c <= 2970)
                    : c <= 2972)
                  : (c <= 2975 || (c >= 2979 && c <= 2980)))
                : (c <= 2986 || (c < 3077
                  ? (c < 3024
                    ? (c >= 2990 && c <= 3001)
                    : c <= 3024)
                  : (c <= 3084 || (c >= 3086 && c <= 3088)))))
              : (c <= 3112 || (c < 3168
                ? (c < 3160
                  ? (c < 3133
                    ? (c >= 3114 && c <= 3129)
                    : c <= 3133)
                  : (c <= 3162 || c == 3165))
                : (c <= 3169 || (c < 3214
                  ? (c < 3205
                    ? c == 3200
                    : c <= 3212)
                  : (c <= 3216 || (c >= 3218 && c <= 3240)))))))))
          : (c <= 3251 || (c < 3648
            ? (c < 3412
              ? (c < 3332
                ? (c < 3293
                  ? (c < 3261
                    ? (c >= 3253 && c <= 3257)
                    : c <= 3261)
                  : (c <= 3294 || (c < 3313
                    ? (c >= 3296 && c <= 3297)
                    : c <= 3314)))
                : (c <= 3340 || (c < 3389
                  ? (c < 3346
                    ? (c >= 3342 && c <= 3344)
                    : c <= 3386)
                  : (c <= 3389 || c == 3406))))
              : (c <= 3414 || (c < 3507
                ? (c < 3461
                  ? (c < 3450
                    ? (c >= 3423 && c <= 3425)
                    : c <= 3455)
                  : (c <= 3478 || (c >= 3482 && c <= 3505)))
                : (c <= 3515 || (c < 3585
                  ? (c < 3520
                    ? c == 3517
                    : c <= 3526)
                  : (c <= 3632 || c == 3634))))))
            : (c <= 3654 || (c < 3782
              ? (c < 3749
                ? (c < 3718
                  ? (c < 3716
                    ? (c >= 3713 && c <= 3714)
                    : c <= 3716)
                  : (c <= 3722 || (c >= 3724 && c <= 3747)))
                : (c <= 3749 || (c < 3773
                  ? (c < 3762
                    ? (c >= 3751 && c <= 3760)
                    : c <= 3762)
                  : (c <= 3773 || (c >= 3776 && c <= 3780)))))
              : (c <= 3782 || (c < 3976
                ? (c < 3904
                  ? (c < 3840
                    ? (c >= 3804 && c <= 3807)
                    : c <= 3840)
                  : (c <= 3911 || (c >= 3913 && c <= 3948)))
                : (c <= 3980 || (c < 4176
                  ? (c < 4159
                    ? (c >= 4096 && c <= 4138)
                    : c <= 4159)
                  : (c <= 4181 || (c >= 4186 && c <= 4189)))))))))))))
      : (c <= 4193 || (c < 8134
        ? (c < 6176
          ? (c < 4808
            ? (c < 4688
              ? (c < 4295
                ? (c < 4213
                  ? (c < 4206
                    ? (c >= 4197 && c <= 4198)
                    : c <= 4208)
                  : (c <= 4225 || (c < 4256
                    ? c == 4238
                    : c <= 4293)))
                : (c <= 4295 || (c < 4348
                  ? (c < 4304
                    ? c == 4301
                    : c <= 4346)
                  : (c <= 4680 || (c >= 4682 && c <= 4685)))))
              : (c <= 4694 || (c < 4752
                ? (c < 4704
                  ? (c < 4698
                    ? c == 4696
                    : c <= 4701)
                  : (c <= 4744 || (c >= 4746 && c <= 4749)))
                : (c <= 4784 || (c < 4800
                  ? (c < 4792
                    ? (c >= 4786 && c <= 4789)
                    : c <= 4798)
                  : (c <= 4800 || (c >= 4802 && c <= 4805)))))))
            : (c <= 4822 || (c < 5792
              ? (c < 5024
                ? (c < 4888
                  ? (c < 4882
                    ? (c >= 4824 && c <= 4880)
                    : c <= 4885)
                  : (c <= 4954 || (c >= 4992 && c <= 5007)))
                : (c <= 5109 || (c < 5743
                  ? (c < 5121
                    ? (c >= 5112 && c <= 5117)
                    : c <= 5740)
                  : (c <= 5759 || (c >= 5761 && c <= 5786)))))
              : (c <= 5866 || (c < 5984
                ? (c < 5919
                  ? (c < 5888
                    ? (c >= 5870 && c <= 5880)
                    : c <= 5905)
                  : (c <= 5937 || (c >= 5952 && c <= 5969)))
                : (c <= 5996 || (c < 6103
                  ? (c < 6016
                    ? (c >= 5998 && c <= 6000)
                    : c <= 6067)
                  : (c <= 6103 || c == 6108))))))))
          : (c <= 6264 || (c < 7312
            ? (c < 6823
              ? (c < 6512
                ? (c < 6320
                  ? (c < 6314
                    ? (c >= 6272 && c <= 6312)
                    : c <= 6314)
                  : (c <= 6389 || (c < 6480
                    ? (c >= 6400 && c <= 6430)
                    : c <= 6509)))
                : (c <= 6516 || (c < 6656
                  ? (c < 6576
                    ? (c >= 6528 && c <= 6571)
                    : c <= 6601)
                  : (c <= 6678 || (c >= 6688 && c <= 6740)))))
              : (c <= 6823 || (c < 7098
                ? (c < 7043
                  ? (c < 6981
                    ? (c >= 6917 && c <= 6963)
                    : c <= 6988)
                  : (c <= 7072 || (c >= 7086 && c <= 7087)))
                : (c <= 7141 || (c < 7258
                  ? (c < 7245
                    ? (c >= 7168 && c <= 7203)
                    : c <= 7247)
                  : (c <= 7293 || (c >= 7296 && c <= 7304)))))))
            : (c <= 7354 || (c < 8008
              ? (c < 7418
                ? (c < 7406
                  ? (c < 7401
                    ? (c >= 7357 && c <= 7359)
                    : c <= 7404)
                  : (c <= 7411 || (c >= 7413 && c <= 7414)))
                : (c <= 7418 || (c < 7960
                  ? (c < 7680
                    ? (c >= 7424 && c <= 7615)
                    : c <= 7957)
                  : (c <= 7965 || (c >= 7968 && c <= 8005)))))
              : (c <= 8013 || (c < 8031
                ? (c < 8027
                  ? (c < 8025
                    ? (c >= 8016 && c <= 8023)
                    : c <= 8025)
                  : (c <= 8027 || c == 8029))
                : (c <= 8061 || (c < 8126
                  ? (c < 8118
                    ? (c >= 8064 && c <= 8116)
                    : c <= 8124)
                  : (c <= 8126 || (c >= 8130 && c <= 8132)))))))))))
        : (c <= 8140 || (c < 12337
          ? (c < 8544
            ? (c < 8458
              ? (c < 8305
                ? (c < 8160
                  ? (c < 8150
                    ? (c >= 8144 && c <= 8147)
                    : c <= 8155)
                  : (c <= 8172 || (c < 8182
                    ? (c >= 8178 && c <= 8180)
                    : c <= 8188)))
                : (c <= 8305 || (c < 8450
                  ? (c < 8336
                    ? c == 8319
                    : c <= 8348)
                  : (c <= 8450 || c == 8455))))
              : (c <= 8467 || (c < 8488
                ? (c < 8484
                  ? (c < 8472
                    ? c == 8469
                    : c <= 8477)
                  : (c <= 8484 || c == 8486))
                : (c <= 8488 || (c < 8517
                  ? (c < 8508
                    ? (c >= 8490 && c <= 8505)
                    : c <= 8511)
                  : (c <= 8521 || c == 8526))))))
            : (c <= 8584 || (c < 11680
              ? (c < 11559
                ? (c < 11506
                  ? (c < 11499
                    ? (c >= 11264 && c <= 11492)
                    : c <= 11502)
                  : (c <= 11507 || (c >= 11520 && c <= 11557)))
                : (c <= 11559 || (c < 11631
                  ? (c < 11568
                    ? c == 11565
                    : c <= 11623)
                  : (c <= 11631 || (c >= 11648 && c <= 11670)))))
              : (c <= 11686 || (c < 11720
                ? (c < 11704
                  ? (c < 11696
                    ? (c >= 11688 && c <= 11694)
                    : c <= 11702)
                  : (c <= 11710 || (c >= 11712 && c <= 11718)))
                : (c <= 11726 || (c < 12293
                  ? (c < 11736
                    ? (c >= 11728 && c <= 11734)
                    : c <= 11742)
                  : (c <= 12295 || (c >= 12321 && c <= 12329)))))))))
          : (c <= 12341 || (c < 42891
            ? (c < 19968
              ? (c < 12549
                ? (c < 12445
                  ? (c < 12353
                    ? (c >= 12344 && c <= 12348)
                    : c <= 12438)
                  : (c <= 12447 || (c < 12540
                    ? (c >= 12449 && c <= 12538)
                    : c <= 12543)))
                : (c <= 12591 || (c < 12784
                  ? (c < 12704
                    ? (c >= 12593 && c <= 12686)
                    : c <= 12735)
                  : (c <= 12799 || (c >= 13312 && c <= 19903)))))
              : (c <= 42124 || (c < 42560
                ? (c < 42512
                  ? (c < 42240
                    ? (c >= 42192 && c <= 42237)
                    : c <= 42508)
                  : (c <= 42527 || (c >= 42538 && c <= 42539)))
                : (c <= 42606 || (c < 42775
                  ? (c < 42656
                    ? (c >= 42623 && c <= 42653)
                    : c <= 42735)
                  : (c <= 42783 || (c >= 42786 && c <= 42888)))))))
            : (c <= 42954 || (c < 43250
              ? (c < 43011
                ? (c < 42965
                  ? (c < 42963
                    ? (c >= 42960 && c <= 42961)
                    : c <= 42963)
                  : (c <= 42969 || (c >= 42994 && c <= 43009)))
                : (c <= 43013 || (c < 43072
                  ? (c < 43020
                    ? (c >= 43015 && c <= 43018)
                    : c <= 43042)
                  : (c <= 43123 || (c >= 43138 && c <= 43187)))))
              : (c <= 43255 || (c < 43360
                ? (c < 43274
                  ? (c < 43261
                    ? c == 43259
                    : c <= 43262)
                  : (c <= 43301 || (c >= 43312 && c <= 43334)))
                : (c <= 43388 || (c < 43488
                  ? (c < 43471
                    ? (c >= 43396 && c <= 43442)
                    : c <= 43471)
                  : (c <= 43492 || (c >= 43494 && c <= 43503)))))))))))))))
    : (c <= 43518 || (c < 70727
      ? (c < 66956
        ? (c < 64914
          ? (c < 43868
            ? (c < 43714
              ? (c < 43646
                ? (c < 43588
                  ? (c < 43584
                    ? (c >= 43520 && c <= 43560)
                    : c <= 43586)
                  : (c <= 43595 || (c < 43642
                    ? (c >= 43616 && c <= 43638)
                    : c <= 43642)))
                : (c <= 43695 || (c < 43705
                  ? (c < 43701
                    ? c == 43697
                    : c <= 43702)
                  : (c <= 43709 || c == 43712))))
              : (c <= 43714 || (c < 43785
                ? (c < 43762
                  ? (c < 43744
                    ? (c >= 43739 && c <= 43741)
                    : c <= 43754)
                  : (c <= 43764 || (c >= 43777 && c <= 43782)))
                : (c <= 43790 || (c < 43816
                  ? (c < 43808
                    ? (c >= 43793 && c <= 43798)
                    : c <= 43814)
                  : (c <= 43822 || (c >= 43824 && c <= 43866)))))))
            : (c <= 43881 || (c < 64287
              ? (c < 63744
                ? (c < 55216
                  ? (c < 44032
                    ? (c >= 43888 && c <= 44002)
                    : c <= 55203)
                  : (c <= 55238 || (c >= 55243 && c <= 55291)))
                : (c <= 64109 || (c < 64275
                  ? (c < 64256
                    ? (c >= 64112 && c <= 64217)
                    : c <= 64262)
                  : (c <= 64279 || c == 64285))))
              : (c <= 64296 || (c < 64323
                ? (c < 64318
                  ? (c < 64312
                    ? (c >= 64298 && c <= 64310)
                    : c <= 64316)
                  : (c <= 64318 || (c >= 64320 && c <= 64321)))
                : (c <= 64324 || (c < 64612
                  ? (c < 64467
                    ? (c >= 64326 && c <= 64433)
                    : c <= 64605)
                  : (c <= 64829 || (c >= 64848 && c <= 64911)))))))))
          : (c <= 64967 || (c < 65599
            ? (c < 65382
              ? (c < 65147
                ? (c < 65139
                  ? (c < 65137
                    ? (c >= 65008 && c <= 65017)
                    : c <= 65137)
                  : (c <= 65139 || (c < 65145
                    ? c == 65143
                    : c <= 65145)))
                : (c <= 65147 || (c < 65313
                  ? (c < 65151
                    ? c == 65149
                    : c <= 65276)
                  : (c <= 65338 || (c >= 65345 && c <= 65370)))))
              : (c <= 65437 || (c < 65498
                ? (c < 65482
                  ? (c < 65474
                    ? (c >= 65440 && c <= 65470)
                    : c <= 65479)
                  : (c <= 65487 || (c >= 65490 && c <= 65495)))
                : (c <= 65500 || (c < 65576
                  ? (c < 65549
                    ? (c >= 65536 && c <= 65547)
                    : c <= 65574)
                  : (c <= 65594 || (c >= 65596 && c <= 65597)))))))
            : (c <= 65613 || (c < 66464
              ? (c < 66208
                ? (c < 65856
                  ? (c < 65664
                    ? (c >= 65616 && c <= 65629)
                    : c <= 65786)
                  : (c <= 65908 || (c >= 66176 && c <= 66204)))
                : (c <= 66256 || (c < 66384
                  ? (c < 66349
                    ? (c >= 66304 && c <= 66335)
                    : c <= 66378)
                  : (c <= 66421 || (c >= 66432 && c <= 66461)))))
              : (c <= 66499 || (c < 66776
                ? (c < 66560
                  ? (c < 66513
                    ? (c >= 66504 && c <= 66511)
                    : c <= 66517)
                  : (c <= 66717 || (c >= 66736 && c <= 66771)))
                : (c <= 66811 || (c < 66928
                  ? (c < 66864
                    ? (c >= 66816 && c <= 66855)
                    : c <= 66915)
                  : (c <= 66938 || (c >= 66940 && c <= 66954)))))))))))
        : (c <= 66962 || (c < 68864
          ? (c < 67828
            ? (c < 67506
              ? (c < 67072
                ? (c < 66979
                  ? (c < 66967
                    ? (c >= 66964 && c <= 66965)
                    : c <= 66977)
                  : (c <= 66993 || (c < 67003
                    ? (c >= 66995 && c <= 67001)
                    : c <= 67004)))
                : (c <= 67382 || (c < 67456
                  ? (c < 67424
                    ? (c >= 67392 && c <= 67413)
                    : c <= 67431)
                  : (c <= 67461 || (c >= 67463 && c <= 67504)))))
              : (c <= 67514 || (c < 67644
                ? (c < 67594
                  ? (c < 67592
                    ? (c >= 67584 && c <= 67589)
                    : c <= 67592)
                  : (c <= 67637 || (c >= 67639 && c <= 67640)))
                : (c <= 67644 || (c < 67712
                  ? (c < 67680
                    ? (c >= 67647 && c <= 67669)
                    : c <= 67702)
                  : (c <= 67742 || (c >= 67808 && c <= 67826)))))))
            : (c <= 67829 || (c < 68224
              ? (c < 68096
                ? (c < 67968
                  ? (c < 67872
                    ? (c >= 67840 && c <= 67861)
                    : c <= 67897)
                  : (c <= 68023 || (c >= 68030 && c <= 68031)))
                : (c <= 68096 || (c < 68121
                  ? (c < 68117
                    ? (c >= 68112 && c <= 68115)
                    : c <= 68119)
                  : (c <= 68149 || (c >= 68192 && c <= 68220)))))
              : (c <= 68252 || (c < 68448
                ? (c < 68352
                  ? (c < 68297
                    ? (c >= 68288 && c <= 68295)
                    : c <= 68324)
                  : (c <= 68405 || (c >= 68416 && c <= 68437)))
                : (c <= 68466 || (c < 68736
                  ? (c < 68608
                    ? (c >= 68480 && c <= 68497)
                    : c <= 68680)
                  : (c <= 68786 || (c >= 68800 && c <= 68850)))))))))
          : (c <= 68899 || (c < 70106
            ? (c < 69749
              ? (c < 69488
                ? (c < 69376
                  ? (c < 69296
                    ? (c >= 69248 && c <= 69289)
                    : c <= 69297)
                  : (c <= 69404 || (c < 69424
                    ? c == 69415
                    : c <= 69445)))
                : (c <= 69505 || (c < 69635
                  ? (c < 69600
                    ? (c >= 69552 && c <= 69572)
                    : c <= 69622)
                  : (c <= 69687 || (c >= 69745 && c <= 69746)))))
              : (c <= 69749 || (c < 69959
                ? (c < 69891
                  ? (c < 69840
                    ? (c >= 69763 && c <= 69807)
                    : c <= 69864)
                  : (c <= 69926 || c == 69956))
                : (c <= 69959 || (c < 70019
                  ? (c < 70006
                    ? (c >= 69968 && c <= 70002)
                    : c <= 70006)
                  : (c <= 70066 || (c >= 70081 && c <= 70084)))))))
            : (c <= 70106 || (c < 70405
              ? (c < 70280
                ? (c < 70163
                  ? (c < 70144
                    ? c == 70108
                    : c <= 70161)
                  : (c <= 70187 || (c >= 70272 && c <= 70278)))
                : (c <= 70280 || (c < 70303
                  ? (c < 70287
                    ? (c >= 70282 && c <= 70285)
                    : c <= 70301)
                  : (c <= 70312 || (c >= 70320 && c <= 70366)))))
              : (c <= 70412 || (c < 70453
                ? (c < 70442
                  ? (c < 70419
                    ? (c >= 70415 && c <= 70416)
                    : c <= 70440)
                  : (c <= 70448 || (c >= 70450 && c <= 70451)))
                : (c <= 70457 || (c < 70493
                  ? (c < 70480
                    ? c == 70461
                    : c <= 70480)
                  : (c <= 70497 || (c >= 70656 && c <= 70708)))))))))))))
      : (c <= 70730 || (c < 119894
        ? (c < 73056
          ? (c < 72001
            ? (c < 71424
              ? (c < 71128
                ? (c < 70852
                  ? (c < 70784
                    ? (c >= 70751 && c <= 70753)
                    : c <= 70831)
                  : (c <= 70853 || (c < 71040
                    ? c == 70855
                    : c <= 71086)))
                : (c <= 71131 || (c < 71296
                  ? (c < 71236
                    ? (c >= 71168 && c <= 71215)
                    : c <= 71236)
                  : (c <= 71338 || c == 71352))))
              : (c <= 71450 || (c < 71945
                ? (c < 71840
                  ? (c < 71680
                    ? (c >= 71488 && c <= 71494)
                    : c <= 71723)
                  : (c <= 71903 || (c >= 71935 && c <= 71942)))
                : (c <= 71945 || (c < 71960
                  ? (c < 71957
                    ? (c >= 71948 && c <= 71955)
                    : c <= 71958)
                  : (c <= 71983 || c == 71999))))))
            : (c <= 72001 || (c < 72349
              ? (c < 72192
                ? (c < 72161
                  ? (c < 72106
                    ? (c >= 72096 && c <= 72103)
                    : c <= 72144)
                  : (c <= 72161 || c == 72163))
                : (c <= 72192 || (c < 72272
                  ? (c < 72250
                    ? (c >= 72203 && c <= 72242)
                    : c <= 72250)
                  : (c <= 72272 || (c >= 72284 && c <= 72329)))))
              : (c <= 72349 || (c < 72818
                ? (c < 72714
                  ? (c < 72704
                    ? (c >= 72368 && c <= 72440)
                    : c <= 72712)
                  : (c <= 72750 || c == 72768))
                : (c <= 72847 || (c < 72971
                  ? (c < 72968
                    ? (c >= 72960 && c <= 72966)
                    : c <= 72969)
                  : (c <= 73008 || c == 73030))))))))
          : (c <= 73061 || (c < 93952
            ? (c < 82944
              ? (c < 73728
                ? (c < 73112
                  ? (c < 73066
                    ? (c >= 73063 && c <= 73064)
                    : c <= 73097)
                  : (c <= 73112 || (c < 73648
                    ? (c >= 73440 && c <= 73458)
                    : c <= 73648)))
                : (c <= 74649 || (c < 77712
                  ? (c < 74880
                    ? (c >= 74752 && c <= 74862)
                    : c <= 75075)
                  : (c <= 77808 || (c >= 77824 && c <= 78894)))))
              : (c <= 83526 || (c < 92928
                ? (c < 92784
                  ? (c < 92736
                    ? (c >= 92160 && c <= 92728)
                    : c <= 92766)
                  : (c <= 92862 || (c >= 92880 && c <= 92909)))
                : (c <= 92975 || (c < 93053
                  ? (c < 93027
                    ? (c >= 92992 && c <= 92995)
                    : c <= 93047)
                  : (c <= 93071 || (c >= 93760 && c <= 93823)))))))
            : (c <= 94026 || (c < 110589
              ? (c < 94208
                ? (c < 94176
                  ? (c < 94099
                    ? c == 94032
                    : c <= 94111)
                  : (c <= 94177 || c == 94179))
                : (c <= 100343 || (c < 110576
                  ? (c < 101632
                    ? (c >= 100352 && c <= 101589)
                    : c <= 101640)
                  : (c <= 110579 || (c >= 110581 && c <= 110587)))))
              : (c <= 110590 || (c < 113664
                ? (c < 110948
                  ? (c < 110928
                    ? (c >= 110592 && c <= 110882)
                    : c <= 110930)
                  : (c <= 110951 || (c >= 110960 && c <= 111355)))
                : (c <= 113770 || (c < 113808
                  ? (c < 113792
                    ? (c >= 113776 && c <= 113788)
                    : c <= 113800)
                  : (c <= 113817 || (c >= 119808 && c <= 119892)))))))))))
        : (c <= 119964 || (c < 125259
          ? (c < 120572
            ? (c < 120086
              ? (c < 119995
                ? (c < 119973
                  ? (c < 119970
                    ? (c >= 119966 && c <= 119967)
                    : c <= 119970)
                  : (c <= 119974 || (c < 119982
                    ? (c >= 119977 && c <= 119980)
                    : c <= 119993)))
                : (c <= 119995 || (c < 120071
                  ? (c < 120005
                    ? (c >= 119997 && c <= 120003)
                    : c <= 120069)
                  : (c <= 120074 || (c >= 120077 && c <= 120084)))))
              : (c <= 120092 || (c < 120138
                ? (c < 120128
                  ? (c < 120123
                    ? (c >= 120094 && c <= 120121)
                    : c <= 120126)
                  : (c <= 120132 || c == 120134))
                : (c <= 120144 || (c < 120514
                  ? (c < 120488
                    ? (c >= 120146 && c <= 120485)
                    : c <= 120512)
                  : (c <= 120538 || (c >= 120540 && c <= 120570)))))))
            : (c <= 120596 || (c < 123191
              ? (c < 120714
                ? (c < 120656
                  ? (c < 120630
                    ? (c >= 120598 && c <= 120628)
                    : c <= 120654)
                  : (c <= 120686 || (c >= 120688 && c <= 120712)))
                : (c <= 120744 || (c < 122624
                  ? (c < 120772
                    ? (c >= 120746 && c <= 120770)
                    : c <= 120779)
                  : (c <= 122654 || (c >= 123136 && c <= 123180)))))
              : (c <= 123197 || (c < 124904
                ? (c < 123584
                  ? (c < 123536
                    ? c == 123214
                    : c <= 123565)
                  : (c <= 123627 || (c >= 124896 && c <= 124902)))
                : (c <= 124907 || (c < 124928
                  ? (c < 124912
                    ? (c >= 124909 && c <= 124910)
                    : c <= 124926)
                  : (c <= 125124 || (c >= 125184 && c <= 125251)))))))))
          : (c <= 125259 || (c < 126559
            ? (c < 126535
              ? (c < 126505
                ? (c < 126497
                  ? (c < 126469
                    ? (c >= 126464 && c <= 126467)
                    : c <= 126495)
                  : (c <= 126498 || (c < 126503
                    ? c == 126500
                    : c <= 126503)))
                : (c <= 126514 || (c < 126523
                  ? (c < 126521
                    ? (c >= 126516 && c <= 126519)
                    : c <= 126521)
                  : (c <= 126523 || c == 126530))))
              : (c <= 126535 || (c < 126548
                ? (c < 126541
                  ? (c < 126539
                    ? c == 126537
                    : c <= 126539)
                  : (c <= 126543 || (c >= 126545 && c <= 126546)))
                : (c <= 126548 || (c < 126555
                  ? (c < 126553
                    ? c == 126551
                    : c <= 126553)
                  : (c <= 126555 || c == 126557))))))
            : (c <= 126559 || (c < 126625
              ? (c < 126580
                ? (c < 126567
                  ? (c < 126564
                    ? (c >= 126561 && c <= 126562)
                    : c <= 126564)
                  : (c <= 126570 || (c >= 126572 && c <= 126578)))
                : (c <= 126583 || (c < 126592
                  ? (c < 126590
                    ? (c >= 126585 && c <= 126588)
                    : c <= 126590)
                  : (c <= 126601 || (c >= 126603 && c <= 126619)))))
              : (c <= 126627 || (c < 177984
                ? (c < 131072
                  ? (c < 126635
                    ? (c >= 126629 && c <= 126633)
                    : c <= 126651)
                  : (c <= 173791 || (c >= 173824 && c <= 177976)))
                : (c <= 178205 || (c < 194560
                  ? (c < 183984
                    ? (c >= 178208 && c <= 183969)
                    : c <= 191456)
                  : (c <= 195101 || (c >= 196608 && c <= 201546)))))))))))))))));
}

static inline bool sym_name_character_set_3(int32_t c) {
  return (c < 43514
    ? (c < 4193
      ? (c < 2707
        ? (c < 1994
          ? (c < 910
            ? (c < 736
              ? (c < 186
                ? (c < 'b'
                  ? (c < '_'
                    ? (c >= 'A' && c <= 'Z')
                    : c <= '_')
                  : (c <= 'z' || (c < 181
                    ? c == 170
                    : c <= 181)))
                : (c <= 186 || (c < 248
                  ? (c < 216
                    ? (c >= 192 && c <= 214)
                    : c <= 246)
                  : (c <= 705 || (c >= 710 && c <= 721)))))
              : (c <= 740 || (c < 891
                ? (c < 880
                  ? (c < 750
                    ? c == 748
                    : c <= 750)
                  : (c <= 884 || (c >= 886 && c <= 887)))
                : (c <= 893 || (c < 904
                  ? (c < 902
                    ? c == 895
                    : c <= 902)
                  : (c <= 906 || c == 908))))))
            : (c <= 929 || (c < 1649
              ? (c < 1376
                ? (c < 1162
                  ? (c < 1015
                    ? (c >= 931 && c <= 1013)
                    : c <= 1153)
                  : (c <= 1327 || (c < 1369
                    ? (c >= 1329 && c <= 1366)
                    : c <= 1369)))
                : (c <= 1416 || (c < 1568
                  ? (c < 1519
                    ? (c >= 1488 && c <= 1514)
                    : c <= 1522)
                  : (c <= 1610 || (c >= 1646 && c <= 1647)))))
              : (c <= 1747 || (c < 1791
                ? (c < 1774
                  ? (c < 1765
                    ? c == 1749
                    : c <= 1766)
                  : (c <= 1775 || (c >= 1786 && c <= 1788)))
                : (c <= 1791 || (c < 1869
                  ? (c < 1810
                    ? c == 1808
                    : c <= 1839)
                  : (c <= 1957 || c == 1969))))))))
          : (c <= 2026 || (c < 2482
            ? (c < 2208
              ? (c < 2088
                ? (c < 2048
                  ? (c < 2042
                    ? (c >= 2036 && c <= 2037)
                    : c <= 2042)
                  : (c <= 2069 || (c < 2084
                    ? c == 2074
                    : c <= 2084)))
                : (c <= 2088 || (c < 2160
                  ? (c < 2144
                    ? (c >= 2112 && c <= 2136)
                    : c <= 2154)
                  : (c <= 2183 || (c >= 2185 && c <= 2190)))))
              : (c <= 2249 || (c < 2417
                ? (c < 2384
                  ? (c < 2365
                    ? (c >= 2308 && c <= 2361)
                    : c <= 2365)
                  : (c <= 2384 || (c >= 2392 && c <= 2401)))
                : (c <= 2432 || (c < 2451
                  ? (c < 2447
                    ? (c >= 2437 && c <= 2444)
                    : c <= 2448)
                  : (c <= 2472 || (c >= 2474 && c <= 2480)))))))
            : (c <= 2482 || (c < 2579
              ? (c < 2527
                ? (c < 2510
                  ? (c < 2493
                    ? (c >= 2486 && c <= 2489)
                    : c <= 2493)
                  : (c <= 2510 || (c >= 2524 && c <= 2525)))
                : (c <= 2529 || (c < 2565
                  ? (c < 2556
                    ? (c >= 2544 && c <= 2545)
                    : c <= 2556)
                  : (c <= 2570 || (c >= 2575 && c <= 2576)))))
              : (c <= 2600 || (c < 2649
                ? (c < 2613
                  ? (c < 2610
                    ? (c >= 2602 && c <= 2608)
                    : c <= 2611)
                  : (c <= 2614 || (c >= 2616 && c <= 2617)))
                : (c <= 2652 || (c < 2693
                  ? (c < 2674
                    ? c == 2654
                    : c <= 2676)
                  : (c <= 2701 || (c >= 2703 && c <= 2705)))))))))))
        : (c <= 2728 || (c < 3242
          ? (c < 2962
            ? (c < 2858
              ? (c < 2784
                ? (c < 2741
                  ? (c < 2738
                    ? (c >= 2730 && c <= 2736)
                    : c <= 2739)
                  : (c <= 2745 || (c < 2768
                    ? c == 2749
                    : c <= 2768)))
                : (c <= 2785 || (c < 2831
                  ? (c < 2821
                    ? c == 2809
                    : c <= 2828)
                  : (c <= 2832 || (c >= 2835 && c <= 2856)))))
              : (c <= 2864 || (c < 2911
                ? (c < 2877
                  ? (c < 2869
                    ? (c >= 2866 && c <= 2867)
                    : c <= 2873)
                  : (c <= 2877 || (c >= 2908 && c <= 2909)))
                : (c <= 2913 || (c < 2949
                  ? (c < 2947
                    ? c == 2929
                    : c <= 2947)
                  : (c <= 2954 || (c >= 2958 && c <= 2960)))))))
            : (c <= 2965 || (c < 3090
              ? (c < 2984
                ? (c < 2974
                  ? (c < 2972
                    ? (c >= 2969 && c <= 2970)
                    : c <= 2972)
                  : (c <= 2975 || (c >= 2979 && c <= 2980)))
                : (c <= 2986 || (c < 3077
                  ? (c < 3024
                    ? (c >= 2990 && c <= 3001)
                    : c <= 3024)
                  : (c <= 3084 || (c >= 3086 && c <= 3088)))))
              : (c <= 3112 || (c < 3168
                ? (c < 3160
                  ? (c < 3133
                    ? (c >= 3114 && c <= 3129)
                    : c <= 3133)
                  : (c <= 3162 || c == 3165))
                : (c <= 3169 || (c < 3214
                  ? (c < 3205
                    ? c == 3200
                    : c <= 3212)
                  : (c <= 3216 || (c >= 3218 && c <= 3240)))))))))
          : (c <= 3251 || (c < 3648
            ? (c < 3412
              ? (c < 3332
                ? (c < 3293
                  ? (c < 3261
                    ? (c >= 3253 && c <= 3257)
                    : c <= 3261)
                  : (c <= 3294 || (c < 3313
                    ? (c >= 3296 && c <= 3297)
                    : c <= 3314)))
                : (c <= 3340 || (c < 3389
                  ? (c < 3346
                    ? (c >= 3342 && c <= 3344)
                    : c <= 3386)
                  : (c <= 3389 || c == 3406))))
              : (c <= 3414 || (c < 3507
                ? (c < 3461
                  ? (c < 3450
                    ? (c >= 3423 && c <= 3425)
                    : c <= 3455)
                  : (c <= 3478 || (c >= 3482 && c <= 3505)))
                : (c <= 3515 || (c < 3585
                  ? (c < 3520
                    ? c == 3517
                    : c <= 3526)
                  : (c <= 3632 || c == 3634))))))
            : (c <= 3654 || (c < 3782
              ? (c < 3749
                ? (c < 3718
                  ? (c < 3716
                    ? (c >= 3713 && c <= 3714)
                    : c <= 3716)
                  : (c <= 3722 || (c >= 3724 && c <= 3747)))
                : (c <= 3749 || (c < 3773
                  ? (c < 3762
                    ? (c >= 3751 && c <= 3760)
                    : c <= 3762)
                  : (c <= 3773 || (c >= 3776 && c <= 3780)))))
              : (c <= 3782 || (c < 3976
                ? (c < 3904
                  ? (c < 3840
                    ? (c >= 3804 && c <= 3807)
                    : c <= 3840)
                  : (c <= 3911 || (c >= 3913 && c <= 3948)))
                : (c <= 3980 || (c < 4176
                  ? (c < 4159
                    ? (c >= 4096 && c <= 4138)
                    : c <= 4159)
                  : (c <= 4181 || (c >= 4186 && c <= 4189)))))))))))))
      : (c <= 4193 || (c < 8134
        ? (c < 6176
          ? (c < 4808
            ? (c < 4688
              ? (c < 4295
                ? (c < 4213
                  ? (c < 4206
                    ? (c >= 4197 && c <= 4198)
                    : c <= 4208)
                  : (c <= 4225 || (c < 4256
                    ? c == 4238
                    : c <= 4293)))
                : (c <= 4295 || (c < 4348
                  ? (c < 4304
                    ? c == 4301
                    : c <= 4346)
                  : (c <= 4680 || (c >= 4682 && c <= 4685)))))
              : (c <= 4694 || (c < 4752
                ? (c < 4704
                  ? (c < 4698
                    ? c == 4696
                    : c <= 4701)
                  : (c <= 4744 || (c >= 4746 && c <= 4749)))
                : (c <= 4784 || (c < 4800
                  ? (c < 4792
                    ? (c >= 4786 && c <= 4789)
                    : c <= 4798)
                  : (c <= 4800 || (c >= 4802 && c <= 4805)))))))
            : (c <= 4822 || (c < 5792
              ? (c < 5024
                ? (c < 4888
                  ? (c < 4882
                    ? (c >= 4824 && c <= 4880)
                    : c <= 4885)
                  : (c <= 4954 || (c >= 4992 && c <= 5007)))
                : (c <= 5109 || (c < 5743
                  ? (c < 5121
                    ? (c >= 5112 && c <= 5117)
                    : c <= 5740)
                  : (c <= 5759 || (c >= 5761 && c <= 5786)))))
              : (c <= 5866 || (c < 5984
                ? (c < 5919
                  ? (c < 5888
                    ? (c >= 5870 && c <= 5880)
                    : c <= 5905)
                  : (c <= 5937 || (c >= 5952 && c <= 5969)))
                : (c <= 5996 || (c < 6103
                  ? (c < 6016
                    ? (c >= 5998 && c <= 6000)
                    : c <= 6067)
                  : (c <= 6103 || c == 6108))))))))
          : (c <= 6264 || (c < 7312
            ? (c < 6823
              ? (c < 6512
                ? (c < 6320
                  ? (c < 6314
                    ? (c >= 6272 && c <= 6312)
                    : c <= 6314)
                  : (c <= 6389 || (c < 6480
                    ? (c >= 6400 && c <= 6430)
                    : c <= 6509)))
                : (c <= 6516 || (c < 6656
                  ? (c < 6576
                    ? (c >= 6528 && c <= 6571)
                    : c <= 6601)
                  : (c <= 6678 || (c >= 6688 && c <= 6740)))))
              : (c <= 6823 || (c < 7098
                ? (c < 7043
                  ? (c < 6981
                    ? (c >= 6917 && c <= 6963)
                    : c <= 6988)
                  : (c <= 7072 || (c >= 7086 && c <= 7087)))
                : (c <= 7141 || (c < 7258
                  ? (c < 7245
                    ? (c >= 7168 && c <= 7203)
                    : c <= 7247)
                  : (c <= 7293 || (c >= 7296 && c <= 7304)))))))
            : (c <= 7354 || (c < 8008
              ? (c < 7418
                ? (c < 7406
                  ? (c < 7401
                    ? (c >= 7357 && c <= 7359)
                    : c <= 7404)
                  : (c <= 7411 || (c >= 7413 && c <= 7414)))
                : (c <= 7418 || (c < 7960
                  ? (c < 7680
                    ? (c >= 7424 && c <= 7615)
                    : c <= 7957)
                  : (c <= 7965 || (c >= 7968 && c <= 8005)))))
              : (c <= 8013 || (c < 8031
                ? (c < 8027
                  ? (c < 8025
                    ? (c >= 8016 && c <= 8023)
                    : c <= 8025)
                  : (c <= 8027 || c == 8029))
                : (c <= 8061 || (c < 8126
                  ? (c < 8118
                    ? (c >= 8064 && c <= 8116)
                    : c <= 8124)
                  : (c <= 8126 || (c >= 8130 && c <= 8132)))))))))))
        : (c <= 8140 || (c < 12337
          ? (c < 8544
            ? (c < 8458
              ? (c < 8305
                ? (c < 8160
                  ? (c < 8150
                    ? (c >= 8144 && c <= 8147)
                    : c <= 8155)
                  : (c <= 8172 || (c < 8182
                    ? (c >= 8178 && c <= 8180)
                    : c <= 8188)))
                : (c <= 8305 || (c < 8450
                  ? (c < 8336
                    ? c == 8319
                    : c <= 8348)
                  : (c <= 8450 || c == 8455))))
              : (c <= 8467 || (c < 8488
                ? (c < 8484
                  ? (c < 8472
                    ? c == 8469
                    : c <= 8477)
                  : (c <= 8484 || c == 8486))
                : (c <= 8488 || (c < 8517
                  ? (c < 8508
                    ? (c >= 8490 && c <= 8505)
                    : c <= 8511)
                  : (c <= 8521 || c == 8526))))))
            : (c <= 8584 || (c < 11680
              ? (c < 11559
                ? (c < 11506
                  ? (c < 11499
                    ? (c >= 11264 && c <= 11492)
                    : c <= 11502)
                  : (c <= 11507 || (c >= 11520 && c <= 11557)))
                : (c <= 11559 || (c < 11631
                  ? (c < 11568
                    ? c == 11565
                    : c <= 11623)
                  : (c <= 11631 || (c >= 11648 && c <= 11670)))))
              : (c <= 11686 || (c < 11720
                ? (c < 11704
                  ? (c < 11696
                    ? (c >= 11688 && c <= 11694)
                    : c <= 11702)
                  : (c <= 11710 || (c >= 11712 && c <= 11718)))
                : (c <= 11726 || (c < 12293
                  ? (c < 11736
                    ? (c >= 11728 && c <= 11734)
                    : c <= 11742)
                  : (c <= 12295 || (c >= 12321 && c <= 12329)))))))))
          : (c <= 12341 || (c < 42891
            ? (c < 19968
              ? (c < 12549
                ? (c < 12445
                  ? (c < 12353
                    ? (c >= 12344 && c <= 12348)
                    : c <= 12438)
                  : (c <= 12447 || (c < 12540
                    ? (c >= 12449 && c <= 12538)
                    : c <= 12543)))
                : (c <= 12591 || (c < 12784
                  ? (c < 12704
                    ? (c >= 12593 && c <= 12686)
                    : c <= 12735)
                  : (c <= 12799 || (c >= 13312 && c <= 19903)))))
              : (c <= 42124 || (c < 42560
                ? (c < 42512
                  ? (c < 42240
                    ? (c >= 42192 && c <= 42237)
                    : c <= 42508)
                  : (c <= 42527 || (c >= 42538 && c <= 42539)))
                : (c <= 42606 || (c < 42775
                  ? (c < 42656
                    ? (c >= 42623 && c <= 42653)
                    : c <= 42735)
                  : (c <= 42783 || (c >= 42786 && c <= 42888)))))))
            : (c <= 42954 || (c < 43250
              ? (c < 43011
                ? (c < 42965
                  ? (c < 42963
                    ? (c >= 42960 && c <= 42961)
                    : c <= 42963)
                  : (c <= 42969 || (c >= 42994 && c <= 43009)))
                : (c <= 43013 || (c < 43072
                  ? (c < 43020
                    ? (c >= 43015 && c <= 43018)
                    : c <= 43042)
                  : (c <= 43123 || (c >= 43138 && c <= 43187)))))
              : (c <= 43255 || (c < 43360
                ? (c < 43274
                  ? (c < 43261
                    ? c == 43259
                    : c <= 43262)
                  : (c <= 43301 || (c >= 43312 && c <= 43334)))
                : (c <= 43388 || (c < 43488
                  ? (c < 43471
                    ? (c >= 43396 && c <= 43442)
                    : c <= 43471)
                  : (c <= 43492 || (c >= 43494 && c <= 43503)))))))))))))))
    : (c <= 43518 || (c < 70727
      ? (c < 66956
        ? (c < 64914
          ? (c < 43868
            ? (c < 43714
              ? (c < 43646
                ? (c < 43588
                  ? (c < 43584
                    ? (c >= 43520 && c <= 43560)
                    : c <= 43586)
                  : (c <= 43595 || (c < 43642
                    ? (c >= 43616 && c <= 43638)
                    : c <= 43642)))
                : (c <= 43695 || (c < 43705
                  ? (c < 43701
                    ? c == 43697
                    : c <= 43702)
                  : (c <= 43709 || c == 43712))))
              : (c <= 43714 || (c < 43785
                ? (c < 43762
                  ? (c < 43744
                    ? (c >= 43739 && c <= 43741)
                    : c <= 43754)
                  : (c <= 43764 || (c >= 43777 && c <= 43782)))
                : (c <= 43790 || (c < 43816
                  ? (c < 43808
                    ? (c >= 43793 && c <= 43798)
                    : c <= 43814)
                  : (c <= 43822 || (c >= 43824 && c <= 43866)))))))
            : (c <= 43881 || (c < 64287
              ? (c < 63744
                ? (c < 55216
                  ? (c < 44032
                    ? (c >= 43888 && c <= 44002)
                    : c <= 55203)
                  : (c <= 55238 || (c >= 55243 && c <= 55291)))
                : (c <= 64109 || (c < 64275
                  ? (c < 64256
                    ? (c >= 64112 && c <= 64217)
                    : c <= 64262)
                  : (c <= 64279 || c == 64285))))
              : (c <= 64296 || (c < 64323
                ? (c < 64318
                  ? (c < 64312
                    ? (c >= 64298 && c <= 64310)
                    : c <= 64316)
                  : (c <= 64318 || (c >= 64320 && c <= 64321)))
                : (c <= 64324 || (c < 64612
                  ? (c < 64467
                    ? (c >= 64326 && c <= 64433)
                    : c <= 64605)
                  : (c <= 64829 || (c >= 64848 && c <= 64911)))))))))
          : (c <= 64967 || (c < 65599
            ? (c < 65382
              ? (c < 65147
                ? (c < 65139
                  ? (c < 65137
                    ? (c >= 65008 && c <= 65017)
                    : c <= 65137)
                  : (c <= 65139 || (c < 65145
                    ? c == 65143
                    : c <= 65145)))
                : (c <= 65147 || (c < 65313
                  ? (c < 65151
                    ? c == 65149
                    : c <= 65276)
                  : (c <= 65338 || (c >= 65345 && c <= 65370)))))
              : (c <= 65437 || (c < 65498
                ? (c < 65482
                  ? (c < 65474
                    ? (c >= 65440 && c <= 65470)
                    : c <= 65479)
                  : (c <= 65487 || (c >= 65490 && c <= 65495)))
                : (c <= 65500 || (c < 65576
                  ? (c < 65549
                    ? (c >= 65536 && c <= 65547)
                    : c <= 65574)
                  : (c <= 65594 || (c >= 65596 && c <= 65597)))))))
            : (c <= 65613 || (c < 66464
              ? (c < 66208
                ? (c < 65856
                  ? (c < 65664
                    ? (c >= 65616 && c <= 65629)
                    : c <= 65786)
                  : (c <= 65908 || (c >= 66176 && c <= 66204)))
                : (c <= 66256 || (c < 66384
                  ? (c < 66349
                    ? (c >= 66304 && c <= 66335)
                    : c <= 66378)
                  : (c <= 66421 || (c >= 66432 && c <= 66461)))))
              : (c <= 66499 || (c < 66776
                ? (c < 66560
                  ? (c < 66513
                    ? (c >= 66504 && c <= 66511)
                    : c <= 66517)
                  : (c <= 66717 || (c >= 66736 && c <= 66771)))
                : (c <= 66811 || (c < 66928
                  ? (c < 66864
                    ? (c >= 66816 && c <= 66855)
                    : c <= 66915)
                  : (c <= 66938 || (c >= 66940 && c <= 66954)))))))))))
        : (c <= 66962 || (c < 68864
          ? (c < 67828
            ? (c < 67506
              ? (c < 67072
                ? (c < 66979
                  ? (c < 66967
                    ? (c >= 66964 && c <= 66965)
                    : c <= 66977)
                  : (c <= 66993 || (c < 67003
                    ? (c >= 66995 && c <= 67001)
                    : c <= 67004)))
                : (c <= 67382 || (c < 67456
                  ? (c < 67424
                    ? (c >= 67392 && c <= 67413)
                    : c <= 67431)
                  : (c <= 67461 || (c >= 67463 && c <= 67504)))))
              : (c <= 67514 || (c < 67644
                ? (c < 67594
                  ? (c < 67592
                    ? (c >= 67584 && c <= 67589)
                    : c <= 67592)
                  : (c <= 67637 || (c >= 67639 && c <= 67640)))
                : (c <= 67644 || (c < 67712
                  ? (c < 67680
                    ? (c >= 67647 && c <= 67669)
                    : c <= 67702)
                  : (c <= 67742 || (c >= 67808 && c <= 67826)))))))
            : (c <= 67829 || (c < 68224
              ? (c < 68096
                ? (c < 67968
                  ? (c < 67872
                    ? (c >= 67840 && c <= 67861)
                    : c <= 67897)
                  : (c <= 68023 || (c >= 68030 && c <= 68031)))
                : (c <= 68096 || (c < 68121
                  ? (c < 68117
                    ? (c >= 68112 && c <= 68115)
                    : c <= 68119)
                  : (c <= 68149 || (c >= 68192 && c <= 68220)))))
              : (c <= 68252 || (c < 68448
                ? (c < 68352
                  ? (c < 68297
                    ? (c >= 68288 && c <= 68295)
                    : c <= 68324)
                  : (c <= 68405 || (c >= 68416 && c <= 68437)))
                : (c <= 68466 || (c < 68736
                  ? (c < 68608
                    ? (c >= 68480 && c <= 68497)
                    : c <= 68680)
                  : (c <= 68786 || (c >= 68800 && c <= 68850)))))))))
          : (c <= 68899 || (c < 70106
            ? (c < 69749
              ? (c < 69488
                ? (c < 69376
                  ? (c < 69296
                    ? (c >= 69248 && c <= 69289)
                    : c <= 69297)
                  : (c <= 69404 || (c < 69424
                    ? c == 69415
                    : c <= 69445)))
                : (c <= 69505 || (c < 69635
                  ? (c < 69600
                    ? (c >= 69552 && c <= 69572)
                    : c <= 69622)
                  : (c <= 69687 || (c >= 69745 && c <= 69746)))))
              : (c <= 69749 || (c < 69959
                ? (c < 69891
                  ? (c < 69840
                    ? (c >= 69763 && c <= 69807)
                    : c <= 69864)
                  : (c <= 69926 || c == 69956))
                : (c <= 69959 || (c < 70019
                  ? (c < 70006
                    ? (c >= 69968 && c <= 70002)
                    : c <= 70006)
                  : (c <= 70066 || (c >= 70081 && c <= 70084)))))))
            : (c <= 70106 || (c < 70405
              ? (c < 70280
                ? (c < 70163
                  ? (c < 70144
                    ? c == 70108
                    : c <= 70161)
                  : (c <= 70187 || (c >= 70272 && c <= 70278)))
                : (c <= 70280 || (c < 70303
                  ? (c < 70287
                    ? (c >= 70282 && c <= 70285)
                    : c <= 70301)
                  : (c <= 70312 || (c >= 70320 && c <= 70366)))))
              : (c <= 70412 || (c < 70453
                ? (c < 70442
                  ? (c < 70419
                    ? (c >= 70415 && c <= 70416)
                    : c <= 70440)
                  : (c <= 70448 || (c >= 70450 && c <= 70451)))
                : (c <= 70457 || (c < 70493
                  ? (c < 70480
                    ? c == 70461
                    : c <= 70480)
                  : (c <= 70497 || (c >= 70656 && c <= 70708)))))))))))))
      : (c <= 70730 || (c < 119894
        ? (c < 73056
          ? (c < 72001
            ? (c < 71424
              ? (c < 71128
                ? (c < 70852
                  ? (c < 70784
                    ? (c >= 70751 && c <= 70753)
                    : c <= 70831)
                  : (c <= 70853 || (c < 71040
                    ? c == 70855
                    : c <= 71086)))
                : (c <= 71131 || (c < 71296
                  ? (c < 71236
                    ? (c >= 71168 && c <= 71215)
                    : c <= 71236)
                  : (c <= 71338 || c == 71352))))
              : (c <= 71450 || (c < 71945
                ? (c < 71840
                  ? (c < 71680
                    ? (c >= 71488 && c <= 71494)
                    : c <= 71723)
                  : (c <= 71903 || (c >= 71935 && c <= 71942)))
                : (c <= 71945 || (c < 71960
                  ? (c < 71957
                    ? (c >= 71948 && c <= 71955)
                    : c <= 71958)
                  : (c <= 71983 || c == 71999))))))
            : (c <= 72001 || (c < 72349
              ? (c < 72192
                ? (c < 72161
                  ? (c < 72106
                    ? (c >= 72096 && c <= 72103)
                    : c <= 72144)
                  : (c <= 72161 || c == 72163))
                : (c <= 72192 || (c < 72272
                  ? (c < 72250
                    ? (c >= 72203 && c <= 72242)
                    : c <= 72250)
                  : (c <= 72272 || (c >= 72284 && c <= 72329)))))
              : (c <= 72349 || (c < 72818
                ? (c < 72714
                  ? (c < 72704
                    ? (c >= 72368 && c <= 72440)
                    : c <= 72712)
                  : (c <= 72750 || c == 72768))
                : (c <= 72847 || (c < 72971
                  ? (c < 72968
                    ? (c >= 72960 && c <= 72966)
                    : c <= 72969)
                  : (c <= 73008 || c == 73030))))))))
          : (c <= 73061 || (c < 93952
            ? (c < 82944
              ? (c < 73728
                ? (c < 73112
                  ? (c < 73066
                    ? (c >= 73063 && c <= 73064)
                    : c <= 73097)
                  : (c <= 73112 || (c < 73648
                    ? (c >= 73440 && c <= 73458)
                    : c <= 73648)))
                : (c <= 74649 || (c < 77712
                  ? (c < 74880
                    ? (c >= 74752 && c <= 74862)
                    : c <= 75075)
                  : (c <= 77808 || (c >= 77824 && c <= 78894)))))
              : (c <= 83526 || (c < 92928
                ? (c < 92784
                  ? (c < 92736
                    ? (c >= 92160 && c <= 92728)
                    : c <= 92766)
                  : (c <= 92862 || (c >= 92880 && c <= 92909)))
                : (c <= 92975 || (c < 93053
                  ? (c < 93027
                    ? (c >= 92992 && c <= 92995)
                    : c <= 93047)
                  : (c <= 93071 || (c >= 93760 && c <= 93823)))))))
            : (c <= 94026 || (c < 110589
              ? (c < 94208
                ? (c < 94176
                  ? (c < 94099
                    ? c == 94032
                    : c <= 94111)
                  : (c <= 94177 || c == 94179))
                : (c <= 100343 || (c < 110576
                  ? (c < 101632
                    ? (c >= 100352 && c <= 101589)
                    : c <= 101640)
                  : (c <= 110579 || (c >= 110581 && c <= 110587)))))
              : (c <= 110590 || (c < 113664
                ? (c < 110948
                  ? (c < 110928
                    ? (c >= 110592 && c <= 110882)
                    : c <= 110930)
                  : (c <= 110951 || (c >= 110960 && c <= 111355)))
                : (c <= 113770 || (c < 113808
                  ? (c < 113792
                    ? (c >= 113776 && c <= 113788)
                    : c <= 113800)
                  : (c <= 113817 || (c >= 119808 && c <= 119892)))))))))))
        : (c <= 119964 || (c < 125259
          ? (c < 120572
            ? (c < 120086
              ? (c < 119995
                ? (c < 119973
                  ? (c < 119970
                    ? (c >= 119966 && c <= 119967)
                    : c <= 119970)
                  : (c <= 119974 || (c < 119982
                    ? (c >= 119977 && c <= 119980)
                    : c <= 119993)))
                : (c <= 119995 || (c < 120071
                  ? (c < 120005
                    ? (c >= 119997 && c <= 120003)
                    : c <= 120069)
                  : (c <= 120074 || (c >= 120077 && c <= 120084)))))
              : (c <= 120092 || (c < 120138
                ? (c < 120128
                  ? (c < 120123
                    ? (c >= 120094 && c <= 120121)
                    : c <= 120126)
                  : (c <= 120132 || c == 120134))
                : (c <= 120144 || (c < 120514
                  ? (c < 120488
                    ? (c >= 120146 && c <= 120485)
                    : c <= 120512)
                  : (c <= 120538 || (c >= 120540 && c <= 120570)))))))
            : (c <= 120596 || (c < 123191
              ? (c < 120714
                ? (c < 120656
                  ? (c < 120630
                    ? (c >= 120598 && c <= 120628)
                    : c <= 120654)
                  : (c <= 120686 || (c >= 120688 && c <= 120712)))
                : (c <= 120744 || (c < 122624
                  ? (c < 120772
                    ? (c >= 120746 && c <= 120770)
                    : c <= 120779)
                  : (c <= 122654 || (c >= 123136 && c <= 123180)))))
              : (c <= 123197 || (c < 124904
                ? (c < 123584
                  ? (c < 123536
                    ? c == 123214
                    : c <= 123565)
                  : (c <= 123627 || (c >= 124896 && c <= 124902)))
                : (c <= 124907 || (c < 124928
                  ? (c < 124912
                    ? (c >= 124909 && c <= 124910)
                    : c <= 124926)
                  : (c <= 125124 || (c >= 125184 && c <= 125251)))))))))
          : (c <= 125259 || (c < 126559
            ? (c < 126535
              ? (c < 126505
                ? (c < 126497
                  ? (c < 126469
                    ? (c >= 126464 && c <= 126467)
                    : c <= 126495)
                  : (c <= 126498 || (c < 126503
                    ? c == 126500
                    : c <= 126503)))
                : (c <= 126514 || (c < 126523
                  ? (c < 126521
                    ? (c >= 126516 && c <= 126519)
                    : c <= 126521)
                  : (c <= 126523 || c == 126530))))
              : (c <= 126535 || (c < 126548
                ? (c < 126541
                  ? (c < 126539
                    ? c == 126537
                    : c <= 126539)
                  : (c <= 126543 || (c >= 126545 && c <= 126546)))
                : (c <= 126548 || (c < 126555
                  ? (c < 126553
                    ? c == 126551
                    : c <= 126553)
                  : (c <= 126555 || c == 126557))))))
            : (c <= 126559 || (c < 126625
              ? (c < 126580
                ? (c < 126567
                  ? (c < 126564
                    ? (c >= 126561 && c <= 126562)
                    : c <= 126564)
                  : (c <= 126570 || (c >= 126572 && c <= 126578)))
                : (c <= 126583 || (c < 126592
                  ? (c < 126590
                    ? (c >= 126585 && c <= 126588)
                    : c <= 126590)
                  : (c <= 126601 || (c >= 126603 && c <= 126619)))))
              : (c <= 126627 || (c < 177984
                ? (c < 131072
                  ? (c < 126635
                    ? (c >= 126629 && c <= 126633)
                    : c <= 126651)
                  : (c <= 173791 || (c >= 173824 && c <= 177976)))
                : (c <= 178205 || (c < 194560
                  ? (c < 183984
                    ? (c >= 178208 && c <= 183969)
                    : c <= 191456)
                  : (c <= 195101 || (c >= 196608 && c <= 201546)))))))))))))))));
}

static inline bool sym_name_character_set_4(int32_t c) {
  return (c < 43616
    ? (c < 3782
      ? (c < 2748
        ? (c < 2045
          ? (c < 1015
            ? (c < 710
              ? (c < 181
                ? (c < '_'
                  ? (c < 'A'
                    ? (c >= '0' && c <= '9')
                    : c <= 'Z')
                  : (c <= '_' || (c < 170
                    ? (c >= 'a' && c <= 'z')
                    : c <= 170)))
                : (c <= 181 || (c < 192
                  ? (c < 186
                    ? c == 183
                    : c <= 186)
                  : (c <= 214 || (c < 248
                    ? (c >= 216 && c <= 246)
                    : c <= 705)))))
              : (c <= 721 || (c < 891
                ? (c < 750
                  ? (c < 748
                    ? (c >= 736 && c <= 740)
                    : c <= 748)
                  : (c <= 750 || (c < 886
                    ? (c >= 768 && c <= 884)
                    : c <= 887)))
                : (c <= 893 || (c < 908
                  ? (c < 902
                    ? c == 895
                    : c <= 906)
                  : (c <= 908 || (c < 931
                    ? (c >= 910 && c <= 929)
                    : c <= 1013)))))))
            : (c <= 1153 || (c < 1519
              ? (c < 1425
                ? (c < 1329
                  ? (c < 1162
                    ? (c >= 1155 && c <= 1159)
                    : c <= 1327)
                  : (c <= 1366 || (c < 1376
                    ? c == 1369
                    : c <= 1416)))
                : (c <= 1469 || (c < 1476
                  ? (c < 1473
                    ? c == 1471
                    : c <= 1474)
                  : (c <= 1477 || (c < 1488
                    ? c == 1479
                    : c <= 1514)))))
              : (c <= 1522 || (c < 1770
                ? (c < 1646
                  ? (c < 1568
                    ? (c >= 1552 && c <= 1562)
                    : c <= 1641)
                  : (c <= 1747 || (c < 1759
                    ? (c >= 1749 && c <= 1756)
                    : c <= 1768)))
                : (c <= 1788 || (c < 1869
                  ? (c < 1808
                    ? c == 1791
                    : c <= 1866)
                  : (c <= 1969 || (c < 2042
                    ? (c >= 1984 && c <= 2037)
                    : c <= 2042)))))))))
          : (c <= 2045 || (c < 2558
            ? (c < 2451
              ? (c < 2200
                ? (c < 2144
                  ? (c < 2112
                    ? (c >= 2048 && c <= 2093)
                    : c <= 2139)
                  : (c <= 2154 || (c < 2185
                    ? (c >= 2160 && c <= 2183)
                    : c <= 2190)))
                : (c <= 2273 || (c < 2417
                  ? (c < 2406
                    ? (c >= 2275 && c <= 2403)
                    : c <= 2415)
                  : (c <= 2435 || (c < 2447
                    ? (c >= 2437 && c <= 2444)
                    : c <= 2448)))))
              : (c <= 2472 || (c < 2507
                ? (c < 2486
                  ? (c < 2482
                    ? (c >= 2474 && c <= 2480)
                    : c <= 2482)
                  : (c <= 2489 || (c < 2503
                    ? (c >= 2492 && c <= 2500)
                    : c <= 2504)))
                : (c <= 2510 || (c < 2527
                  ? (c < 2524
                    ? c == 2519
                    : c <= 2525)
                  : (c <= 2531 || (c < 2556
                    ? (c >= 2534 && c <= 2545)
                    : c <= 2556)))))))
            : (c <= 2558 || (c < 2635
              ? (c < 2610
                ? (c < 2575
                  ? (c < 2565
                    ? (c >= 2561 && c <= 2563)
                    : c <= 2570)
                  : (c <= 2576 || (c < 2602
                    ? (c >= 2579 && c <= 2600)
                    : c <= 2608)))
                : (c <= 2611 || (c < 2620
                  ? (c < 2616
                    ? (c >= 2613 && c <= 2614)
                    : c <= 2617)
                  : (c <= 2620 || (c < 2631
                    ? (c >= 2622 && c <= 2626)
                    : c <= 2632)))))
              : (c <= 2637 || (c < 2693
                ? (c < 2654
                  ? (c < 2649
                    ? c == 2641
                    : c <= 2652)
                  : (c <= 2654 || (c < 2689
                    ? (c >= 2662 && c <= 2677)
                    : c <= 2691)))
                : (c <= 2701 || (c < 2730
                  ? (c < 2707
                    ? (c >= 2703 && c <= 2705)
                    : c <= 2728)
                  : (c <= 2736 || (c < 2741
                    ? (c >= 2738 && c <= 2739)
                    : c <= 2745)))))))))))
        : (c <= 2757 || (c < 3168
          ? (c < 2958
            ? (c < 2866
              ? (c < 2809
                ? (c < 2768
                  ? (c < 2763
                    ? (c >= 2759 && c <= 2761)
                    : c <= 2765)
                  : (c <= 2768 || (c < 2790
                    ? (c >= 2784 && c <= 2787)
                    : c <= 2799)))
                : (c <= 2815 || (c < 2831
                  ? (c < 2821
                    ? (c >= 2817 && c <= 2819)
                    : c <= 2828)
                  : (c <= 2832 || (c < 2858
                    ? (c >= 2835 && c <= 2856)
                    : c <= 2864)))))
              : (c <= 2867 || (c < 2908
                ? (c < 2887
                  ? (c < 2876
                    ? (c >= 2869 && c <= 2873)
                    : c <= 2884)
                  : (c <= 2888 || (c < 2901
                    ? (c >= 2891 && c <= 2893)
                    : c <= 2903)))
                : (c <= 2909 || (c < 2929
                  ? (c < 2918
                    ? (c >= 2911 && c <= 2915)
                    : c <= 2927)
                  : (c <= 2929 || (c < 2949
                    ? (c >= 2946 && c <= 2947)
                    : c <= 2954)))))))
            : (c <= 2960 || (c < 3031
              ? (c < 2984
                ? (c < 2972
                  ? (c < 2969
                    ? (c >= 2962 && c <= 2965)
                    : c <= 2970)
                  : (c <= 2972 || (c < 2979
                    ? (c >= 2974 && c <= 2975)
                    : c <= 2980)))
                : (c <= 2986 || (c < 3014
                  ? (c < 3006
                    ? (c >= 2990 && c <= 3001)
                    : c <= 3010)
                  : (c <= 3016 || (c < 3024
                    ? (c >= 3018 && c <= 3021)
                    : c <= 3024)))))
              : (c <= 3031 || (c < 3132
                ? (c < 3086
                  ? (c < 3072
                    ? (c >= 3046 && c <= 3055)
                    : c <= 3084)
                  : (c <= 3088 || (c < 3114
                    ? (c >= 3090 && c <= 3112)
                    : c <= 3129)))
                : (c <= 3140 || (c < 3157
                  ? (c < 3146
                    ? (c >= 3142 && c <= 3144)
                    : c <= 3149)
                  : (c <= 3158 || (c < 3165
                    ? (c >= 3160 && c <= 3162)
                    : c <= 3165)))))))))
          : (c <= 3171 || (c < 3450
            ? (c < 3293
              ? (c < 3242
                ? (c < 3205
                  ? (c < 3200
                    ? (c >= 3174 && c <= 3183)
                    : c <= 3203)
                  : (c <= 3212 || (c < 3218
                    ? (c >= 3214 && c <= 3216)
                    : c <= 3240)))
                : (c <= 3251 || (c < 3270
                  ? (c < 3260
                    ? (c >= 3253 && c <= 3257)
                    : c <= 3268)
                  : (c <= 3272 || (c < 3285
                    ? (c >= 3274 && c <= 3277)
                    : c <= 3286)))))
              : (c <= 3294 || (c < 3346
                ? (c < 3313
                  ? (c < 3302
                    ? (c >= 3296 && c <= 3299)
                    : c <= 3311)
                  : (c <= 3314 || (c < 3342
                    ? (c >= 3328 && c <= 3340)
                    : c <= 3344)))
                : (c <= 3396 || (c < 3412
                  ? (c < 3402
                    ? (c >= 3398 && c <= 3400)
                    : c <= 3406)
                  : (c <= 3415 || (c < 3430
                    ? (c >= 3423 && c <= 3427)
                    : c <= 3439)))))))
            : (c <= 3455 || (c < 3570
              ? (c < 3520
                ? (c < 3482
                  ? (c < 3461
                    ? (c >= 3457 && c <= 3459)
                    : c <= 3478)
                  : (c <= 3505 || (c < 3517
                    ? (c >= 3507 && c <= 3515)
                    : c <= 3517)))
                : (c <= 3526 || (c < 3542
                  ? (c < 3535
                    ? c == 3530
                    : c <= 3540)
                  : (c <= 3542 || (c < 3558
                    ? (c >= 3544 && c <= 3551)
                    : c <= 3567)))))
              : (c <= 3571 || (c < 3718
                ? (c < 3664
                  ? (c < 3648
                    ? (c >= 3585 && c <= 3642)
                    : c <= 3662)
                  : (c <= 3673 || (c < 3716
                    ? (c >= 3713 && c <= 3714)
                    : c <= 3716)))
                : (c <= 3722 || (c < 3751
                  ? (c < 3749
                    ? (c >= 3724 && c <= 3747)
                    : c <= 3749)
                  : (c <= 3773 || (c >= 3776 && c <= 3780)))))))))))))
      : (c <= 3782 || (c < 8025
        ? (c < 5888
          ? (c < 4688
            ? (c < 3953
              ? (c < 3872
                ? (c < 3804
                  ? (c < 3792
                    ? (c >= 3784 && c <= 3789)
                    : c <= 3801)
                  : (c <= 3807 || (c < 3864
                    ? c == 3840
                    : c <= 3865)))
                : (c <= 3881 || (c < 3897
                  ? (c < 3895
                    ? c == 3893
                    : c <= 3895)
                  : (c <= 3897 || (c < 3913
                    ? (c >= 3902 && c <= 3911)
                    : c <= 3948)))))
              : (c <= 3972 || (c < 4256
                ? (c < 4038
                  ? (c < 3993
                    ? (c >= 3974 && c <= 3991)
                    : c <= 4028)
                  : (c <= 4038 || (c < 4176
                    ? (c >= 4096 && c <= 4169)
                    : c <= 4253)))
                : (c <= 4293 || (c < 4304
                  ? (c < 4301
                    ? c == 4295
                    : c <= 4301)
                  : (c <= 4346 || (c < 4682
                    ? (c >= 4348 && c <= 4680)
                    : c <= 4685)))))))
            : (c <= 4694 || (c < 4882
              ? (c < 4786
                ? (c < 4704
                  ? (c < 4698
                    ? c == 4696
                    : c <= 4701)
                  : (c <= 4744 || (c < 4752
                    ? (c >= 4746 && c <= 4749)
                    : c <= 4784)))
                : (c <= 4789 || (c < 4802
                  ? (c < 4800
                    ? (c >= 4792 && c <= 4798)
                    : c <= 4800)
                  : (c <= 4805 || (c < 4824
                    ? (c >= 4808 && c <= 4822)
                    : c <= 4880)))))
              : (c <= 4885 || (c < 5112
                ? (c < 4969
                  ? (c < 4957
                    ? (c >= 4888 && c <= 4954)
                    : c <= 4959)
                  : (c <= 4977 || (c < 5024
                    ? (c >= 4992 && c <= 5007)
                    : c <= 5109)))
                : (c <= 5117 || (c < 5761
                  ? (c < 5743
                    ? (c >= 5121 && c <= 5740)
                    : c <= 5759)
                  : (c <= 5786 || (c < 5870
                    ? (c >= 5792 && c <= 5866)
                    : c <= 5880)))))))))
          : (c <= 5909 || (c < 6688
            ? (c < 6176
              ? (c < 6016
                ? (c < 5984
                  ? (c < 5952
                    ? (c >= 5919 && c <= 5940)
                    : c <= 5971)
                  : (c <= 5996 || (c < 6002
                    ? (c >= 5998 && c <= 6000)
                    : c <= 6003)))
                : (c <= 6099 || (c < 6112
                  ? (c < 6108
                    ? c == 6103
                    : c <= 6109)
                  : (c <= 6121 || (c < 6159
                    ? (c >= 6155 && c <= 6157)
                    : c <= 6169)))))
              : (c <= 6264 || (c < 6470
                ? (c < 6400
                  ? (c < 6320
                    ? (c >= 6272 && c <= 6314)
                    : c <= 6389)
                  : (c <= 6430 || (c < 6448
                    ? (c >= 6432 && c <= 6443)
                    : c <= 6459)))
                : (c <= 6509 || (c < 6576
                  ? (c < 6528
                    ? (c >= 6512 && c <= 6516)
                    : c <= 6571)
                  : (c <= 6601 || (c < 6656
                    ? (c >= 6608 && c <= 6618)
                    : c <= 6683)))))))
            : (c <= 6750 || (c < 7232
              ? (c < 6847
                ? (c < 6800
                  ? (c < 6783
                    ? (c >= 6752 && c <= 6780)
                    : c <= 6793)
                  : (c <= 6809 || (c < 6832
                    ? c == 6823
                    : c <= 6845)))
                : (c <= 6862 || (c < 7019
                  ? (c < 6992
                    ? (c >= 6912 && c <= 6988)
                    : c <= 7001)
                  : (c <= 7027 || (c < 7168
                    ? (c >= 7040 && c <= 7155)
                    : c <= 7223)))))
              : (c <= 7241 || (c < 7380
                ? (c < 7312
                  ? (c < 7296
                    ? (c >= 7245 && c <= 7293)
                    : c <= 7304)
                  : (c <= 7354 || (c < 7376
                    ? (c >= 7357 && c <= 7359)
                    : c <= 7378)))
                : (c <= 7418 || (c < 7968
                  ? (c < 7960
                    ? (c >= 7424 && c <= 7957)
                    : c <= 7965)
                  : (c <= 8005 || (c < 8016
                    ? (c >= 8008 && c <= 8013)
                    : c <= 8023)))))))))))
        : (c <= 8025 || (c < 11720
          ? (c < 8458
            ? (c < 8178
              ? (c < 8126
                ? (c < 8031
                  ? (c < 8029
                    ? c == 8027
                    : c <= 8029)
                  : (c <= 8061 || (c < 8118
                    ? (c >= 8064 && c <= 8116)
                    : c <= 8124)))
                : (c <= 8126 || (c < 8144
                  ? (c < 8134
                    ? (c >= 8130 && c <= 8132)
                    : c <= 8140)
                  : (c <= 8147 || (c < 8160
                    ? (c >= 8150 && c <= 8155)
                    : c <= 8172)))))
              : (c <= 8180 || (c < 8336
                ? (c < 8276
                  ? (c < 8255
                    ? (c >= 8182 && c <= 8188)
                    : c <= 8256)
                  : (c <= 8276 || (c < 8319
                    ? c == 8305
                    : c <= 8319)))
                : (c <= 8348 || (c < 8421
                  ? (c < 8417
                    ? (c >= 8400 && c <= 8412)
                    : c <= 8417)
                  : (c <= 8432 || (c < 8455
                    ? c == 8450
                    : c <= 8455)))))))
            : (c <= 8467 || (c < 11499
              ? (c < 8490
                ? (c < 8484
                  ? (c < 8472
                    ? c == 8469
                    : c <= 8477)
                  : (c <= 8484 || (c < 8488
                    ? c == 8486
                    : c <= 8488)))
                : (c <= 8505 || (c < 8526
                  ? (c < 8517
                    ? (c >= 8508 && c <= 8511)
                    : c <= 8521)
                  : (c <= 8526 || (c < 11264
                    ? (c >= 8544 && c <= 8584)
                    : c <= 11492)))))
              : (c <= 11507 || (c < 11647
                ? (c < 11565
                  ? (c < 11559
                    ? (c >= 11520 && c <= 11557)
                    : c <= 11559)
                  : (c <= 11565 || (c < 11631
                    ? (c >= 11568 && c <= 11623)
                    : c <= 11631)))
                : (c <= 11670 || (c < 11696
                  ? (c < 11688
                    ? (c >= 11680 && c <= 11686)
                    : c <= 11694)
                  : (c <= 11702 || (c < 11712
                    ? (c >= 11704 && c <= 11710)
                    : c <= 11718)))))))))
          : (c <= 11726 || (c < 42623
            ? (c < 12540
              ? (c < 12337
                ? (c < 11744
                  ? (c < 11736
                    ? (c >= 11728 && c <= 11734)
                    : c <= 11742)
                  : (c <= 11775 || (c < 12321
                    ? (c >= 12293 && c <= 12295)
                    : c <= 12335)))
                : (c <= 12341 || (c < 12441
                  ? (c < 12353
                    ? (c >= 12344 && c <= 12348)
                    : c <= 12438)
                  : (c <= 12442 || (c < 12449
                    ? (c >= 12445 && c <= 12447)
                    : c <= 12538)))))
              : (c <= 12543 || (c < 19968
                ? (c < 12704
                  ? (c < 12593
                    ? (c >= 12549 && c <= 12591)
                    : c <= 12686)
                  : (c <= 12735 || (c < 13312
                    ? (c >= 12784 && c <= 12799)
                    : c <= 19903)))
                : (c <= 42124 || (c < 42512
                  ? (c < 42240
                    ? (c >= 42192 && c <= 42237)
                    : c <= 42508)
                  : (c <= 42539 || (c < 42612
                    ? (c >= 42560 && c <= 42607)
                    : c <= 42621)))))))
            : (c <= 42737 || (c < 43232
              ? (c < 42965
                ? (c < 42891
                  ? (c < 42786
                    ? (c >= 42775 && c <= 42783)
                    : c <= 42888)
                  : (c <= 42954 || (c < 42963
                    ? (c >= 42960 && c <= 42961)
                    : c <= 42963)))
                : (c <= 42969 || (c < 43072
                  ? (c < 43052
                    ? (c >= 42994 && c <= 43047)
                    : c <= 43052)
                  : (c <= 43123 || (c < 43216
                    ? (c >= 43136 && c <= 43205)
                    : c <= 43225)))))
              : (c <= 43255 || (c < 43471
                ? (c < 43312
                  ? (c < 43261
                    ? c == 43259
                    : c <= 43309)
                  : (c <= 43347 || (c < 43392
                    ? (c >= 43360 && c <= 43388)
                    : c <= 43456)))
                : (c <= 43481 || (c < 43584
                  ? (c < 43520
                    ? (c >= 43488 && c <= 43518)
                    : c <= 43574)
                  : (c <= 43597 || (c >= 43600 && c <= 43609)))))))))))))))
    : (c <= 43638 || (c < 71453
      ? (c < 67639
        ? (c < 65345
          ? (c < 64312
            ? (c < 43888
              ? (c < 43785
                ? (c < 43744
                  ? (c < 43739
                    ? (c >= 43642 && c <= 43714)
                    : c <= 43741)
                  : (c <= 43759 || (c < 43777
                    ? (c >= 43762 && c <= 43766)
                    : c <= 43782)))
                : (c <= 43790 || (c < 43816
                  ? (c < 43808
                    ? (c >= 43793 && c <= 43798)
                    : c <= 43814)
                  : (c <= 43822 || (c < 43868
                    ? (c >= 43824 && c <= 43866)
                    : c <= 43881)))))
              : (c <= 44010 || (c < 63744
                ? (c < 44032
                  ? (c < 44016
                    ? (c >= 44012 && c <= 44013)
                    : c <= 44025)
                  : (c <= 55203 || (c < 55243
                    ? (c >= 55216 && c <= 55238)
                    : c <= 55291)))
                : (c <= 64109 || (c < 64275
                  ? (c < 64256
                    ? (c >= 64112 && c <= 64217)
                    : c <= 64262)
                  : (c <= 64279 || (c < 64298
                    ? (c >= 64285 && c <= 64296)
                    : c <= 64310)))))))
            : (c <= 64316 || (c < 65075
              ? (c < 64612
                ? (c < 64323
                  ? (c < 64320
                    ? c == 64318
                    : c <= 64321)
                  : (c <= 64324 || (c < 64467
                    ? (c >= 64326 && c <= 64433)
                    : c <= 64605)))
                : (c <= 64829 || (c < 65008
                  ? (c < 64914
                    ? (c >= 64848 && c <= 64911)
                    : c <= 64967)
                  : (c <= 65017 || (c < 65056
                    ? (c >= 65024 && c <= 65039)
                    : c <= 65071)))))
              : (c <= 65076 || (c < 65147
                ? (c < 65139
                  ? (c < 65137
                    ? (c >= 65101 && c <= 65103)
                    : c <= 65137)
                  : (c <= 65139 || (c < 65145
                    ? c == 65143
                    : c <= 65145)))
                : (c <= 65147 || (c < 65296
                  ? (c < 65151
                    ? c == 65149
                    : c <= 65276)
                  : (c <= 65305 || (c < 65343
                    ? (c >= 65313 && c <= 65338)
                    : c <= 65343)))))))))
          : (c <= 65370 || (c < 66513
            ? (c < 65664
              ? (c < 65536
                ? (c < 65482
                  ? (c < 65474
                    ? (c >= 65382 && c <= 65470)
                    : c <= 65479)
                  : (c <= 65487 || (c < 65498
                    ? (c >= 65490 && c <= 65495)
                    : c <= 65500)))
                : (c <= 65547 || (c < 65596
                  ? (c < 65576
                    ? (c >= 65549 && c <= 65574)
                    : c <= 65594)
                  : (c <= 65597 || (c < 65616
                    ? (c >= 65599 && c <= 65613)
                    : c <= 65629)))))
              : (c <= 65786 || (c < 66304
                ? (c < 66176
                  ? (c < 66045
                    ? (c >= 65856 && c <= 65908)
                    : c <= 66045)
                  : (c <= 66204 || (c < 66272
                    ? (c >= 66208 && c <= 66256)
                    : c <= 66272)))
                : (c <= 66335 || (c < 66432
                  ? (c < 66384
                    ? (c >= 66349 && c <= 66378)
                    : c <= 66426)
                  : (c <= 66461 || (c < 66504
                    ? (c >= 66464 && c <= 66499)
                    : c <= 66511)))))))
            : (c <= 66517 || (c < 66979
              ? (c < 66864
                ? (c < 66736
                  ? (c < 66720
                    ? (c >= 66560 && c <= 66717)
                    : c <= 66729)
                  : (c <= 66771 || (c < 66816
                    ? (c >= 66776 && c <= 66811)
                    : c <= 66855)))
                : (c <= 66915 || (c < 66956
                  ? (c < 66940
                    ? (c >= 66928 && c <= 66938)
                    : c <= 66954)
                  : (c <= 66962 || (c < 66967
                    ? (c >= 66964 && c <= 66965)
                    : c <= 66977)))))
              : (c <= 66993 || (c < 67456
                ? (c < 67072
                  ? (c < 67003
                    ? (c >= 66995 && c <= 67001)
                    : c <= 67004)
                  : (c <= 67382 || (c < 67424
                    ? (c >= 67392 && c <= 67413)
                    : c <= 67431)))
                : (c <= 67461 || (c < 67584
                  ? (c < 67506
                    ? (c >= 67463 && c <= 67504)
                    : c <= 67514)
                  : (c <= 67589 || (c < 67594
                    ? c == 67592
                    : c <= 67637)))))))))))
        : (c <= 67640 || (c < 69956
          ? (c < 68448
            ? (c < 68101
              ? (c < 67828
                ? (c < 67680
                  ? (c < 67647
                    ? c == 67644
                    : c <= 67669)
                  : (c <= 67702 || (c < 67808
                    ? (c >= 67712 && c <= 67742)
                    : c <= 67826)))
                : (c <= 67829 || (c < 67968
                  ? (c < 67872
                    ? (c >= 67840 && c <= 67861)
                    : c <= 67897)
                  : (c <= 68023 || (c < 68096
                    ? (c >= 68030 && c <= 68031)
                    : c <= 68099)))))
              : (c <= 68102 || (c < 68192
                ? (c < 68121
                  ? (c < 68117
                    ? (c >= 68108 && c <= 68115)
                    : c <= 68119)
                  : (c <= 68149 || (c < 68159
                    ? (c >= 68152 && c <= 68154)
                    : c <= 68159)))
                : (c <= 68220 || (c < 68297
                  ? (c < 68288
                    ? (c >= 68224 && c <= 68252)
                    : c <= 68295)
                  : (c <= 68326 || (c < 68416
                    ? (c >= 68352 && c <= 68405)
                    : c <= 68437)))))))
            : (c <= 68466 || (c < 69424
              ? (c < 68912
                ? (c < 68736
                  ? (c < 68608
                    ? (c >= 68480 && c <= 68497)
                    : c <= 68680)
                  : (c <= 68786 || (c < 68864
                    ? (c >= 68800 && c <= 68850)
                    : c <= 68903)))
                : (c <= 68921 || (c < 69296
                  ? (c < 69291
                    ? (c >= 69248 && c <= 69289)
                    : c <= 69292)
                  : (c <= 69297 || (c < 69415
                    ? (c >= 69376 && c <= 69404)
                    : c <= 69415)))))
              : (c <= 69456 || (c < 69759
                ? (c < 69600
                  ? (c < 69552
                    ? (c >= 69488 && c <= 69509)
                    : c <= 69572)
                  : (c <= 69622 || (c < 69734
                    ? (c >= 69632 && c <= 69702)
                    : c <= 69749)))
                : (c <= 69818 || (c < 69872
                  ? (c < 69840
                    ? c == 69826
                    : c <= 69864)
                  : (c <= 69881 || (c < 69942
                    ? (c >= 69888 && c <= 69940)
                    : c <= 69951)))))))))
          : (c <= 69959 || (c < 70459
            ? (c < 70282
              ? (c < 70108
                ? (c < 70016
                  ? (c < 70006
                    ? (c >= 69968 && c <= 70003)
                    : c <= 70006)
                  : (c <= 70084 || (c < 70094
                    ? (c >= 70089 && c <= 70092)
                    : c <= 70106)))
                : (c <= 70108 || (c < 70206
                  ? (c < 70163
                    ? (c >= 70144 && c <= 70161)
                    : c <= 70199)
                  : (c <= 70206 || (c < 70280
                    ? (c >= 70272 && c <= 70278)
                    : c <= 70280)))))
              : (c <= 70285 || (c < 70405
                ? (c < 70320
                  ? (c < 70303
                    ? (c >= 70287 && c <= 70301)
                    : c <= 70312)
                  : (c <= 70378 || (c < 70400
                    ? (c >= 70384 && c <= 70393)
                    : c <= 70403)))
                : (c <= 70412 || (c < 70442
                  ? (c < 70419
                    ? (c >= 70415 && c <= 70416)
                    : c <= 70440)
                  : (c <= 70448 || (c < 70453
                    ? (c >= 70450 && c <= 70451)
                    : c <= 70457)))))))
            : (c <= 70468 || (c < 70855
              ? (c < 70502
                ? (c < 70480
                  ? (c < 70475
                    ? (c >= 70471 && c <= 70472)
                    : c <= 70477)
                  : (c <= 70480 || (c < 70493
                    ? c == 70487
                    : c <= 70499)))
                : (c <= 70508 || (c < 70736
                  ? (c < 70656
                    ? (c >= 70512 && c <= 70516)
                    : c <= 70730)
                  : (c <= 70745 || (c < 70784
                    ? (c >= 70750 && c <= 70753)
                    : c <= 70853)))))
              : (c <= 70855 || (c < 71236
                ? (c < 71096
                  ? (c < 71040
                    ? (c >= 70864 && c <= 70873)
                    : c <= 71093)
                  : (c <= 71104 || (c < 71168
                    ? (c >= 71128 && c <= 71133)
                    : c <= 71232)))
                : (c <= 71236 || (c < 71360
                  ? (c < 71296
                    ? (c >= 71248 && c <= 71257)
                    : c <= 71352)
                  : (c <= 71369 || (c >= 71424 && c <= 71450)))))))))))))
      : (c <= 71467 || (c < 119973
        ? (c < 77824
          ? (c < 72760
            ? (c < 72016
              ? (c < 71945
                ? (c < 71680
                  ? (c < 71488
                    ? (c >= 71472 && c <= 71481)
                    : c <= 71494)
                  : (c <= 71738 || (c < 71935
                    ? (c >= 71840 && c <= 71913)
                    : c <= 71942)))
                : (c <= 71945 || (c < 71960
                  ? (c < 71957
                    ? (c >= 71948 && c <= 71955)
                    : c <= 71958)
                  : (c <= 71989 || (c < 71995
                    ? (c >= 71991 && c <= 71992)
                    : c <= 72003)))))
              : (c <= 72025 || (c < 72263
                ? (c < 72154
                  ? (c < 72106
                    ? (c >= 72096 && c <= 72103)
                    : c <= 72151)
                  : (c <= 72161 || (c < 72192
                    ? (c >= 72163 && c <= 72164)
                    : c <= 72254)))
                : (c <= 72263 || (c < 72368
                  ? (c < 72349
                    ? (c >= 72272 && c <= 72345)
                    : c <= 72349)
                  : (c <= 72440 || (c < 72714
                    ? (c >= 72704 && c <= 72712)
                    : c <= 72758)))))))
            : (c <= 72768 || (c < 73056
              ? (c < 72968
                ? (c < 72850
                  ? (c < 72818
                    ? (c >= 72784 && c <= 72793)
                    : c <= 72847)
                  : (c <= 72871 || (c < 72960
                    ? (c >= 72873 && c <= 72886)
                    : c <= 72966)))
                : (c <= 72969 || (c < 73020
                  ? (c < 73018
                    ? (c >= 72971 && c <= 73014)
                    : c <= 73018)
                  : (c <= 73021 || (c < 73040
                    ? (c >= 73023 && c <= 73031)
                    : c <= 73049)))))
              : (c <= 73061 || (c < 73440
                ? (c < 73104
                  ? (c < 73066
                    ? (c >= 73063 && c <= 73064)
                    : c <= 73102)
                  : (c <= 73105 || (c < 73120
                    ? (c >= 73107 && c <= 73112)
                    : c <= 73129)))
                : (c <= 73462 || (c < 74752
                  ? (c < 73728
                    ? c == 73648
                    : c <= 74649)
                  : (c <= 74862 || (c < 77712
                    ? (c >= 74880 && c <= 75075)
                    : c <= 77808)))))))))
          : (c <= 78894 || (c < 110576
            ? (c < 93027
              ? (c < 92864
                ? (c < 92736
                  ? (c < 92160
                    ? (c >= 82944 && c <= 83526)
                    : c <= 92728)
                  : (c <= 92766 || (c < 92784
                    ? (c >= 92768 && c <= 92777)
                    : c <= 92862)))
                : (c <= 92873 || (c < 92928
                  ? (c < 92912
                    ? (c >= 92880 && c <= 92909)
                    : c <= 92916)
                  : (c <= 92982 || (c < 93008
                    ? (c >= 92992 && c <= 92995)
                    : c <= 93017)))))
              : (c <= 93047 || (c < 94176
                ? (c < 93952
                  ? (c < 93760
                    ? (c >= 93053 && c <= 93071)
                    : c <= 93823)
                  : (c <= 94026 || (c < 94095
                    ? (c >= 94031 && c <= 94087)
                    : c <= 94111)))
                : (c <= 94177 || (c < 94208
                  ? (c < 94192
                    ? (c >= 94179 && c <= 94180)
                    : c <= 94193)
                  : (c <= 100343 || (c < 101632
                    ? (c >= 100352 && c <= 101589)
                    : c <= 101640)))))))
            : (c <= 110579 || (c < 118528
              ? (c < 110960
                ? (c < 110592
                  ? (c < 110589
                    ? (c >= 110581 && c <= 110587)
                    : c <= 110590)
                  : (c <= 110882 || (c < 110948
                    ? (c >= 110928 && c <= 110930)
                    : c <= 110951)))
                : (c <= 111355 || (c < 113792
                  ? (c < 113776
                    ? (c >= 113664 && c <= 113770)
                    : c <= 113788)
                  : (c <= 113800 || (c < 113821
                    ? (c >= 113808 && c <= 113817)
                    : c <= 113822)))))
              : (c <= 118573 || (c < 119210
                ? (c < 119149
                  ? (c < 119141
                    ? (c >= 118576 && c <= 118598)
                    : c <= 119145)
                  : (c <= 119154 || (c < 119173
                    ? (c >= 119163 && c <= 119170)
                    : c <= 119179)))
                : (c <= 119213 || (c < 119894
                  ? (c < 119808
                    ? (c >= 119362 && c <= 119364)
                    : c <= 119892)
                  : (c <= 119964 || (c < 119970
                    ? (c >= 119966 && c <= 119967)
                    : c <= 119970)))))))))))
        : (c <= 119974 || (c < 124912
          ? (c < 120746
            ? (c < 120134
              ? (c < 120071
                ? (c < 119995
                  ? (c < 119982
                    ? (c >= 119977 && c <= 119980)
                    : c <= 119993)
                  : (c <= 119995 || (c < 120005
                    ? (c >= 119997 && c <= 120003)
                    : c <= 120069)))
                : (c <= 120074 || (c < 120094
                  ? (c < 120086
                    ? (c >= 120077 && c <= 120084)
                    : c <= 120092)
                  : (c <= 120121 || (c < 120128
                    ? (c >= 120123 && c <= 120126)
                    : c <= 120132)))))
              : (c <= 120134 || (c < 120572
                ? (c < 120488
                  ? (c < 120146
                    ? (c >= 120138 && c <= 120144)
                    : c <= 120485)
                  : (c <= 120512 || (c < 120540
                    ? (c >= 120514 && c <= 120538)
                    : c <= 120570)))
                : (c <= 120596 || (c < 120656
                  ? (c < 120630
                    ? (c >= 120598 && c <= 120628)
                    : c <= 120654)
                  : (c <= 120686 || (c < 120714
                    ? (c >= 120688 && c <= 120712)
                    : c <= 120744)))))))
            : (c <= 120770 || (c < 122907
              ? (c < 121476
                ? (c < 121344
                  ? (c < 120782
                    ? (c >= 120772 && c <= 120779)
                    : c <= 120831)
                  : (c <= 121398 || (c < 121461
                    ? (c >= 121403 && c <= 121452)
                    : c <= 121461)))
                : (c <= 121476 || (c < 122624
                  ? (c < 121505
                    ? (c >= 121499 && c <= 121503)
                    : c <= 121519)
                  : (c <= 122654 || (c < 122888
                    ? (c >= 122880 && c <= 122886)
                    : c <= 122904)))))
              : (c <= 122913 || (c < 123214
                ? (c < 123136
                  ? (c < 122918
                    ? (c >= 122915 && c <= 122916)
                    : c <= 122922)
                  : (c <= 123180 || (c < 123200
                    ? (c >= 123184 && c <= 123197)
                    : c <= 123209)))
                : (c <= 123214 || (c < 124896
                  ? (c < 123584
                    ? (c >= 123536 && c <= 123566)
                    : c <= 123641)
                  : (c <= 124902 || (c < 124909
                    ? (c >= 124904 && c <= 124907)
                    : c <= 124910)))))))))
          : (c <= 124926 || (c < 126557
            ? (c < 126521
              ? (c < 126469
                ? (c < 125184
                  ? (c < 125136
                    ? (c >= 124928 && c <= 125124)
                    : c <= 125142)
                  : (c <= 125259 || (c < 126464
                    ? (c >= 125264 && c <= 125273)
                    : c <= 126467)))
                : (c <= 126495 || (c < 126503
                  ? (c < 126500
                    ? (c >= 126497 && c <= 126498)
                    : c <= 126500)
                  : (c <= 126503 || (c < 126516
                    ? (c >= 126505 && c <= 126514)
                    : c <= 126519)))))
              : (c <= 126521 || (c < 126541
                ? (c < 126535
                  ? (c < 126530
                    ? c == 126523
                    : c <= 126530)
                  : (c <= 126535 || (c < 126539
                    ? c == 126537
                    : c <= 126539)))
                : (c <= 126543 || (c < 126551
                  ? (c < 126548
                    ? (c >= 126545 && c <= 126546)
                    : c <= 126548)
                  : (c <= 126551 || (c < 126555
                    ? c == 126553
                    : c <= 126555)))))))
            : (c <= 126557 || (c < 126629
              ? (c < 126580
                ? (c < 126564
                  ? (c < 126561
                    ? c == 126559
                    : c <= 126562)
                  : (c <= 126564 || (c < 126572
                    ? (c >= 126567 && c <= 126570)
                    : c <= 126578)))
                : (c <= 126583 || (c < 126592
                  ? (c < 126590
                    ? (c >= 126585 && c <= 126588)
                    : c <= 126590)
                  : (c <= 126601 || (c < 126625
                    ? (c >= 126603 && c <= 126619)
                    : c <= 126627)))))
              : (c <= 126633 || (c < 178208
                ? (c < 131072
                  ? (c < 130032
                    ? (c >= 126635 && c <= 126651)
                    : c <= 130041)
                  : (c <= 173791 || (c < 177984
                    ? (c >= 173824 && c <= 177976)
                    : c <= 178205)))
                : (c <= 183969 || (c < 196608
                  ? (c < 194560
                    ? (c >= 183984 && c <= 191456)
                    : c <= 195101)
                  : (c <= 201546 || (c >= 917760 && c <= 917999)))))))))))))))));
}

static inline bool sym_name_character_set_5(int32_t c) {
  return (c < 43616
    ? (c < 3782
      ? (c < 2748
        ? (c < 2045
          ? (c < 1015
            ? (c < 710
              ? (c < 181
                ? (c < '_'
                  ? (c < 'A'
                    ? (c >= '0' && c <= '9')
                    : c <= 'Z')
                  : (c <= '_' || (c < 170
                    ? (c >= 'b' && c <= 'z')
                    : c <= 170)))
                : (c <= 181 || (c < 192
                  ? (c < 186
                    ? c == 183
                    : c <= 186)
                  : (c <= 214 || (c < 248
                    ? (c >= 216 && c <= 246)
                    : c <= 705)))))
              : (c <= 721 || (c < 891
                ? (c < 750
                  ? (c < 748
                    ? (c >= 736 && c <= 740)
                    : c <= 748)
                  : (c <= 750 || (c < 886
                    ? (c >= 768 && c <= 884)
                    : c <= 887)))
                : (c <= 893 || (c < 908
                  ? (c < 902
                    ? c == 895
                    : c <= 906)
                  : (c <= 908 || (c < 931
                    ? (c >= 910 && c <= 929)
                    : c <= 1013)))))))
            : (c <= 1153 || (c < 1519
              ? (c < 1425
                ? (c < 1329
                  ? (c < 1162
                    ? (c >= 1155 && c <= 1159)
                    : c <= 1327)
                  : (c <= 1366 || (c < 1376
                    ? c == 1369
                    : c <= 1416)))
                : (c <= 1469 || (c < 1476
                  ? (c < 1473
                    ? c == 1471
                    : c <= 1474)
                  : (c <= 1477 || (c < 1488
                    ? c == 1479
                    : c <= 1514)))))
              : (c <= 1522 || (c < 1770
                ? (c < 1646
                  ? (c < 1568
                    ? (c >= 1552 && c <= 1562)
                    : c <= 1641)
                  : (c <= 1747 || (c < 1759
                    ? (c >= 1749 && c <= 1756)
                    : c <= 1768)))
                : (c <= 1788 || (c < 1869
                  ? (c < 1808
                    ? c == 1791
                    : c <= 1866)
                  : (c <= 1969 || (c < 2042
                    ? (c >= 1984 && c <= 2037)
                    : c <= 2042)))))))))
          : (c <= 2045 || (c < 2558
            ? (c < 2451
              ? (c < 2200
                ? (c < 2144
                  ? (c < 2112
                    ? (c >= 2048 && c <= 2093)
                    : c <= 2139)
                  : (c <= 2154 || (c < 2185
                    ? (c >= 2160 && c <= 2183)
                    : c <= 2190)))
                : (c <= 2273 || (c < 2417
                  ? (c < 2406
                    ? (c >= 2275 && c <= 2403)
                    : c <= 2415)
                  : (c <= 2435 || (c < 2447
                    ? (c >= 2437 && c <= 2444)
                    : c <= 2448)))))
              : (c <= 2472 || (c < 2507
                ? (c < 2486
                  ? (c < 2482
                    ? (c >= 2474 && c <= 2480)
                    : c <= 2482)
                  : (c <= 2489 || (c < 2503
                    ? (c >= 2492 && c <= 2500)
                    : c <= 2504)))
                : (c <= 2510 || (c < 2527
                  ? (c < 2524
                    ? c == 2519
                    : c <= 2525)
                  : (c <= 2531 || (c < 2556
                    ? (c >= 2534 && c <= 2545)
                    : c <= 2556)))))))
            : (c <= 2558 || (c < 2635
              ? (c < 2610
                ? (c < 2575
                  ? (c < 2565
                    ? (c >= 2561 && c <= 2563)
                    : c <= 2570)
                  : (c <= 2576 || (c < 2602
                    ? (c >= 2579 && c <= 2600)
                    : c <= 2608)))
                : (c <= 2611 || (c < 2620
                  ? (c < 2616
                    ? (c >= 2613 && c <= 2614)
                    : c <= 2617)
                  : (c <= 2620 || (c < 2631
                    ? (c >= 2622 && c <= 2626)
                    : c <= 2632)))))
              : (c <= 2637 || (c < 2693
                ? (c < 2654
                  ? (c < 2649
                    ? c == 2641
                    : c <= 2652)
                  : (c <= 2654 || (c < 2689
                    ? (c >= 2662 && c <= 2677)
                    : c <= 2691)))
                : (c <= 2701 || (c < 2730
                  ? (c < 2707
                    ? (c >= 2703 && c <= 2705)
                    : c <= 2728)
                  : (c <= 2736 || (c < 2741
                    ? (c >= 2738 && c <= 2739)
                    : c <= 2745)))))))))))
        : (c <= 2757 || (c < 3168
          ? (c < 2958
            ? (c < 2866
              ? (c < 2809
                ? (c < 2768
                  ? (c < 2763
                    ? (c >= 2759 && c <= 2761)
                    : c <= 2765)
                  : (c <= 2768 || (c < 2790
                    ? (c >= 2784 && c <= 2787)
                    : c <= 2799)))
                : (c <= 2815 || (c < 2831
                  ? (c < 2821
                    ? (c >= 2817 && c <= 2819)
                    : c <= 2828)
                  : (c <= 2832 || (c < 2858
                    ? (c >= 2835 && c <= 2856)
                    : c <= 2864)))))
              : (c <= 2867 || (c < 2908
                ? (c < 2887
                  ? (c < 2876
                    ? (c >= 2869 && c <= 2873)
                    : c <= 2884)
                  : (c <= 2888 || (c < 2901
                    ? (c >= 2891 && c <= 2893)
                    : c <= 2903)))
                : (c <= 2909 || (c < 2929
                  ? (c < 2918
                    ? (c >= 2911 && c <= 2915)
                    : c <= 2927)
                  : (c <= 2929 || (c < 2949
                    ? (c >= 2946 && c <= 2947)
                    : c <= 2954)))))))
            : (c <= 2960 || (c < 3031
              ? (c < 2984
                ? (c < 2972
                  ? (c < 2969
                    ? (c >= 2962 && c <= 2965)
                    : c <= 2970)
                  : (c <= 2972 || (c < 2979
                    ? (c >= 2974 && c <= 2975)
                    : c <= 2980)))
                : (c <= 2986 || (c < 3014
                  ? (c < 3006
                    ? (c >= 2990 && c <= 3001)
                    : c <= 3010)
                  : (c <= 3016 || (c < 3024
                    ? (c >= 3018 && c <= 3021)
                    : c <= 3024)))))
              : (c <= 3031 || (c < 3132
                ? (c < 3086
                  ? (c < 3072
                    ? (c >= 3046 && c <= 3055)
                    : c <= 3084)
                  : (c <= 3088 || (c < 3114
                    ? (c >= 3090 && c <= 3112)
                    : c <= 3129)))
                : (c <= 3140 || (c < 3157
                  ? (c < 3146
                    ? (c >= 3142 && c <= 3144)
                    : c <= 3149)
                  : (c <= 3158 || (c < 3165
                    ? (c >= 3160 && c <= 3162)
                    : c <= 3165)))))))))
          : (c <= 3171 || (c < 3450
            ? (c < 3293
              ? (c < 3242
                ? (c < 3205
                  ? (c < 3200
                    ? (c >= 3174 && c <= 3183)
                    : c <= 3203)
                  : (c <= 3212 || (c < 3218
                    ? (c >= 3214 && c <= 3216)
                    : c <= 3240)))
                : (c <= 3251 || (c < 3270
                  ? (c < 3260
                    ? (c >= 3253 && c <= 3257)
                    : c <= 3268)
                  : (c <= 3272 || (c < 3285
                    ? (c >= 3274 && c <= 3277)
                    : c <= 3286)))))
              : (c <= 3294 || (c < 3346
                ? (c < 3313
                  ? (c < 3302
                    ? (c >= 3296 && c <= 3299)
                    : c <= 3311)
                  : (c <= 3314 || (c < 3342
                    ? (c >= 3328 && c <= 3340)
                    : c <= 3344)))
                : (c <= 3396 || (c < 3412
                  ? (c < 3402
                    ? (c >= 3398 && c <= 3400)
                    : c <= 3406)
                  : (c <= 3415 || (c < 3430
                    ? (c >= 3423 && c <= 3427)
                    : c <= 3439)))))))
            : (c <= 3455 || (c < 3570
              ? (c < 3520
                ? (c < 3482
                  ? (c < 3461
                    ? (c >= 3457 && c <= 3459)
                    : c <= 3478)
                  : (c <= 3505 || (c < 3517
                    ? (c >= 3507 && c <= 3515)
                    : c <= 3517)))
                : (c <= 3526 || (c < 3542
                  ? (c < 3535
                    ? c == 3530
                    : c <= 3540)
                  : (c <= 3542 || (c < 3558
                    ? (c >= 3544 && c <= 3551)
                    : c <= 3567)))))
              : (c <= 3571 || (c < 3718
                ? (c < 3664
                  ? (c < 3648
                    ? (c >= 3585 && c <= 3642)
                    : c <= 3662)
                  : (c <= 3673 || (c < 3716
                    ? (c >= 3713 && c <= 3714)
                    : c <= 3716)))
                : (c <= 3722 || (c < 3751
                  ? (c < 3749
                    ? (c >= 3724 && c <= 3747)
                    : c <= 3749)
                  : (c <= 3773 || (c >= 3776 && c <= 3780)))))))))))))
      : (c <= 3782 || (c < 8025
        ? (c < 5888
          ? (c < 4688
            ? (c < 3953
              ? (c < 3872
                ? (c < 3804
                  ? (c < 3792
                    ? (c >= 3784 && c <= 3789)
                    : c <= 3801)
                  : (c <= 3807 || (c < 3864
                    ? c == 3840
                    : c <= 3865)))
                : (c <= 3881 || (c < 3897
                  ? (c < 3895
                    ? c == 3893
                    : c <= 3895)
                  : (c <= 3897 || (c < 3913
                    ? (c >= 3902 && c <= 3911)
                    : c <= 3948)))))
              : (c <= 3972 || (c < 4256
                ? (c < 4038
                  ? (c < 3993
                    ? (c >= 3974 && c <= 3991)
                    : c <= 4028)
                  : (c <= 4038 || (c < 4176
                    ? (c >= 4096 && c <= 4169)
                    : c <= 4253)))
                : (c <= 4293 || (c < 4304
                  ? (c < 4301
                    ? c == 4295
                    : c <= 4301)
                  : (c <= 4346 || (c < 4682
                    ? (c >= 4348 && c <= 4680)
                    : c <= 4685)))))))
            : (c <= 4694 || (c < 4882
              ? (c < 4786
                ? (c < 4704
                  ? (c < 4698
                    ? c == 4696
                    : c <= 4701)
                  : (c <= 4744 || (c < 4752
                    ? (c >= 4746 && c <= 4749)
                    : c <= 4784)))
                : (c <= 4789 || (c < 4802
                  ? (c < 4800
                    ? (c >= 4792 && c <= 4798)
                    : c <= 4800)
                  : (c <= 4805 || (c < 4824
                    ? (c >= 4808 && c <= 4822)
                    : c <= 4880)))))
              : (c <= 4885 || (c < 5112
                ? (c < 4969
                  ? (c < 4957
                    ? (c >= 4888 && c <= 4954)
                    : c <= 4959)
                  : (c <= 4977 || (c < 5024
                    ? (c >= 4992 && c <= 5007)
                    : c <= 5109)))
                : (c <= 5117 || (c < 5761
                  ? (c < 5743
                    ? (c >= 5121 && c <= 5740)
                    : c <= 5759)
                  : (c <= 5786 || (c < 5870
                    ? (c >= 5792 && c <= 5866)
                    : c <= 5880)))))))))
          : (c <= 5909 || (c < 6688
            ? (c < 6176
              ? (c < 6016
                ? (c < 5984
                  ? (c < 5952
                    ? (c >= 5919 && c <= 5940)
                    : c <= 5971)
                  : (c <= 5996 || (c < 6002
                    ? (c >= 5998 && c <= 6000)
                    : c <= 6003)))
                : (c <= 6099 || (c < 6112
                  ? (c < 6108
                    ? c == 6103
                    : c <= 6109)
                  : (c <= 6121 || (c < 6159
                    ? (c >= 6155 && c <= 6157)
                    : c <= 6169)))))
              : (c <= 6264 || (c < 6470
                ? (c < 6400
                  ? (c < 6320
                    ? (c >= 6272 && c <= 6314)
                    : c <= 6389)
                  : (c <= 6430 || (c < 6448
                    ? (c >= 6432 && c <= 6443)
                    : c <= 6459)))
                : (c <= 6509 || (c < 6576
                  ? (c < 6528
                    ? (c >= 6512 && c <= 6516)
                    : c <= 6571)
                  : (c <= 6601 || (c < 6656
                    ? (c >= 6608 && c <= 6618)
                    : c <= 6683)))))))
            : (c <= 6750 || (c < 7232
              ? (c < 6847
                ? (c < 6800
                  ? (c < 6783
                    ? (c >= 6752 && c <= 6780)
                    : c <= 6793)
                  : (c <= 6809 || (c < 6832
                    ? c == 6823
                    : c <= 6845)))
                : (c <= 6862 || (c < 7019
                  ? (c < 6992
                    ? (c >= 6912 && c <= 6988)
                    : c <= 7001)
                  : (c <= 7027 || (c < 7168
                    ? (c >= 7040 && c <= 7155)
                    : c <= 7223)))))
              : (c <= 7241 || (c < 7380
                ? (c < 7312
                  ? (c < 7296
                    ? (c >= 7245 && c <= 7293)
                    : c <= 7304)
                  : (c <= 7354 || (c < 7376
                    ? (c >= 7357 && c <= 7359)
                    : c <= 7378)))
                : (c <= 7418 || (c < 7968
                  ? (c < 7960
                    ? (c >= 7424 && c <= 7957)
                    : c <= 7965)
                  : (c <= 8005 || (c < 8016
                    ? (c >= 8008 && c <= 8013)
                    : c <= 8023)))))))))))
        : (c <= 8025 || (c < 11720
          ? (c < 8458
            ? (c < 8178
              ? (c < 8126
                ? (c < 8031
                  ? (c < 8029
                    ? c == 8027
                    : c <= 8029)
                  : (c <= 8061 || (c < 8118
                    ? (c >= 8064 && c <= 8116)
                    : c <= 8124)))
                : (c <= 8126 || (c < 8144
                  ? (c < 8134
                    ? (c >= 8130 && c <= 8132)
                    : c <= 8140)
                  : (c <= 8147 || (c < 8160
                    ? (c >= 8150 && c <= 8155)
                    : c <= 8172)))))
              : (c <= 8180 || (c < 8336
                ? (c < 8276
                  ? (c < 8255
                    ? (c >= 8182 && c <= 8188)
                    : c <= 8256)
                  : (c <= 8276 || (c < 8319
                    ? c == 8305
                    : c <= 8319)))
                : (c <= 8348 || (c < 8421
                  ? (c < 8417
                    ? (c >= 8400 && c <= 8412)
                    : c <= 8417)
                  : (c <= 8432 || (c < 8455
                    ? c == 8450
                    : c <= 8455)))))))
            : (c <= 8467 || (c < 11499
              ? (c < 8490
                ? (c < 8484
                  ? (c < 8472
                    ? c == 8469
                    : c <= 8477)
                  : (c <= 8484 || (c < 8488
                    ? c == 8486
                    : c <= 8488)))
                : (c <= 8505 || (c < 8526
                  ? (c < 8517
                    ? (c >= 8508 && c <= 8511)
                    : c <= 8521)
                  : (c <= 8526 || (c < 11264
                    ? (c >= 8544 && c <= 8584)
                    : c <= 11492)))))
              : (c <= 11507 || (c < 11647
                ? (c < 11565
                  ? (c < 11559
                    ? (c >= 11520 && c <= 11557)
                    : c <= 11559)
                  : (c <= 11565 || (c < 11631
                    ? (c >= 11568 && c <= 11623)
                    : c <= 11631)))
                : (c <= 11670 || (c < 11696
                  ? (c < 11688
                    ? (c >= 11680 && c <= 11686)
                    : c <= 11694)
                  : (c <= 11702 || (c < 11712
                    ? (c >= 11704 && c <= 11710)
                    : c <= 11718)))))))))
          : (c <= 11726 || (c < 42623
            ? (c < 12540
              ? (c < 12337
                ? (c < 11744
                  ? (c < 11736
                    ? (c >= 11728 && c <= 11734)
                    : c <= 11742)
                  : (c <= 11775 || (c < 12321
                    ? (c >= 12293 && c <= 12295)
                    : c <= 12335)))
                : (c <= 12341 || (c < 12441
                  ? (c < 12353
                    ? (c >= 12344 && c <= 12348)
                    : c <= 12438)
                  : (c <= 12442 || (c < 12449
                    ? (c >= 12445 && c <= 12447)
                    : c <= 12538)))))
              : (c <= 12543 || (c < 19968
                ? (c < 12704
                  ? (c < 12593
                    ? (c >= 12549 && c <= 12591)
                    : c <= 12686)
                  : (c <= 12735 || (c < 13312
                    ? (c >= 12784 && c <= 12799)
                    : c <= 19903)))
                : (c <= 42124 || (c < 42512
                  ? (c < 42240
                    ? (c >= 42192 && c <= 42237)
                    : c <= 42508)
                  : (c <= 42539 || (c < 42612
                    ? (c >= 42560 && c <= 42607)
                    : c <= 42621)))))))
            : (c <= 42737 || (c < 43232
              ? (c < 42965
                ? (c < 42891
                  ? (c < 42786
                    ? (c >= 42775 && c <= 42783)
                    : c <= 42888)
                  : (c <= 42954 || (c < 42963
                    ? (c >= 42960 && c <= 42961)
                    : c <= 42963)))
                : (c <= 42969 || (c < 43072
                  ? (c < 43052
                    ? (c >= 42994 && c <= 43047)
                    : c <= 43052)
                  : (c <= 43123 || (c < 43216
                    ? (c >= 43136 && c <= 43205)
                    : c <= 43225)))))
              : (c <= 43255 || (c < 43471
                ? (c < 43312
                  ? (c < 43261
                    ? c == 43259
                    : c <= 43309)
                  : (c <= 43347 || (c < 43392
                    ? (c >= 43360 && c <= 43388)
                    : c <= 43456)))
                : (c <= 43481 || (c < 43584
                  ? (c < 43520
                    ? (c >= 43488 && c <= 43518)
                    : c <= 43574)
                  : (c <= 43597 || (c >= 43600 && c <= 43609)))))))))))))))
    : (c <= 43638 || (c < 71453
      ? (c < 67639
        ? (c < 65345
          ? (c < 64312
            ? (c < 43888
              ? (c < 43785
                ? (c < 43744
                  ? (c < 43739
                    ? (c >= 43642 && c <= 43714)
                    : c <= 43741)
                  : (c <= 43759 || (c < 43777
                    ? (c >= 43762 && c <= 43766)
                    : c <= 43782)))
                : (c <= 43790 || (c < 43816
                  ? (c < 43808
                    ? (c >= 43793 && c <= 43798)
                    : c <= 43814)
                  : (c <= 43822 || (c < 43868
                    ? (c >= 43824 && c <= 43866)
                    : c <= 43881)))))
              : (c <= 44010 || (c < 63744
                ? (c < 44032
                  ? (c < 44016
                    ? (c >= 44012 && c <= 44013)
                    : c <= 44025)
                  : (c <= 55203 || (c < 55243
                    ? (c >= 55216 && c <= 55238)
                    : c <= 55291)))
                : (c <= 64109 || (c < 64275
                  ? (c < 64256
                    ? (c >= 64112 && c <= 64217)
                    : c <= 64262)
                  : (c <= 64279 || (c < 64298
                    ? (c >= 64285 && c <= 64296)
                    : c <= 64310)))))))
            : (c <= 64316 || (c < 65075
              ? (c < 64612
                ? (c < 64323
                  ? (c < 64320
                    ? c == 64318
                    : c <= 64321)
                  : (c <= 64324 || (c < 64467
                    ? (c >= 64326 && c <= 64433)
                    : c <= 64605)))
                : (c <= 64829 || (c < 65008
                  ? (c < 64914
                    ? (c >= 64848 && c <= 64911)
                    : c <= 64967)
                  : (c <= 65017 || (c < 65056
                    ? (c >= 65024 && c <= 65039)
                    : c <= 65071)))))
              : (c <= 65076 || (c < 65147
                ? (c < 65139
                  ? (c < 65137
                    ? (c >= 65101 && c <= 65103)
                    : c <= 65137)
                  : (c <= 65139 || (c < 65145
                    ? c == 65143
                    : c <= 65145)))
                : (c <= 65147 || (c < 65296
                  ? (c < 65151
                    ? c == 65149
                    : c <= 65276)
                  : (c <= 65305 || (c < 65343
                    ? (c >= 65313 && c <= 65338)
                    : c <= 65343)))))))))
          : (c <= 65370 || (c < 66513
            ? (c < 65664
              ? (c < 65536
                ? (c < 65482
                  ? (c < 65474
                    ? (c >= 65382 && c <= 65470)
                    : c <= 65479)
                  : (c <= 65487 || (c < 65498
                    ? (c >= 65490 && c <= 65495)
                    : c <= 65500)))
                : (c <= 65547 || (c < 65596
                  ? (c < 65576
                    ? (c >= 65549 && c <= 65574)
                    : c <= 65594)
                  : (c <= 65597 || (c < 65616
                    ? (c >= 65599 && c <= 65613)
                    : c <= 65629)))))
              : (c <= 65786 || (c < 66304
                ? (c < 66176
                  ? (c < 66045
                    ? (c >= 65856 && c <= 65908)
                    : c <= 66045)
                  : (c <= 66204 || (c < 66272
                    ? (c >= 66208 && c <= 66256)
                    : c <= 66272)))
                : (c <= 66335 || (c < 66432
                  ? (c < 66384
                    ? (c >= 66349 && c <= 66378)
                    : c <= 66426)
                  : (c <= 66461 || (c < 66504
                    ? (c >= 66464 && c <= 66499)
                    : c <= 66511)))))))
            : (c <= 66517 || (c < 66979
              ? (c < 66864
                ? (c < 66736
                  ? (c < 66720
                    ? (c >= 66560 && c <= 66717)
                    : c <= 66729)
                  : (c <= 66771 || (c < 66816
                    ? (c >= 66776 && c <= 66811)
                    : c <= 66855)))
                : (c <= 66915 || (c < 66956
                  ? (c < 66940
                    ? (c >= 66928 && c <= 66938)
                    : c <= 66954)
                  : (c <= 66962 || (c < 66967
                    ? (c >= 66964 && c <= 66965)
                    : c <= 66977)))))
              : (c <= 66993 || (c < 67456
                ? (c < 67072
                  ? (c < 67003
                    ? (c >= 66995 && c <= 67001)
                    : c <= 67004)
                  : (c <= 67382 || (c < 67424
                    ? (c >= 67392 && c <= 67413)
                    : c <= 67431)))
                : (c <= 67461 || (c < 67584
                  ? (c < 67506
                    ? (c >= 67463 && c <= 67504)
                    : c <= 67514)
                  : (c <= 67589 || (c < 67594
                    ? c == 67592
                    : c <= 67637)))))))))))
        : (c <= 67640 || (c < 69956
          ? (c < 68448
            ? (c < 68101
              ? (c < 67828
                ? (c < 67680
                  ? (c < 67647
                    ? c == 67644
                    : c <= 67669)
                  : (c <= 67702 || (c < 67808
                    ? (c >= 67712 && c <= 67742)
                    : c <= 67826)))
                : (c <= 67829 || (c < 67968
                  ? (c < 67872
                    ? (c >= 67840 && c <= 67861)
                    : c <= 67897)
                  : (c <= 68023 || (c < 68096
                    ? (c >= 68030 && c <= 68031)
                    : c <= 68099)))))
              : (c <= 68102 || (c < 68192
                ? (c < 68121
                  ? (c < 68117
                    ? (c >= 68108 && c <= 68115)
                    : c <= 68119)
                  : (c <= 68149 || (c < 68159
                    ? (c >= 68152 && c <= 68154)
                    : c <= 68159)))
                : (c <= 68220 || (c < 68297
                  ? (c < 68288
                    ? (c >= 68224 && c <= 68252)
                    : c <= 68295)
                  : (c <= 68326 || (c < 68416
                    ? (c >= 68352 && c <= 68405)
                    : c <= 68437)))))))
            : (c <= 68466 || (c < 69424
              ? (c < 68912
                ? (c < 68736
                  ? (c < 68608
                    ? (c >= 68480 && c <= 68497)
                    : c <= 68680)
                  : (c <= 68786 || (c < 68864
                    ? (c >= 68800 && c <= 68850)
                    : c <= 68903)))
                : (c <= 68921 || (c < 69296
                  ? (c < 69291
                    ? (c >= 69248 && c <= 69289)
                    : c <= 69292)
                  : (c <= 69297 || (c < 69415
                    ? (c >= 69376 && c <= 69404)
                    : c <= 69415)))))
              : (c <= 69456 || (c < 69759
                ? (c < 69600
                  ? (c < 69552
                    ? (c >= 69488 && c <= 69509)
                    : c <= 69572)
                  : (c <= 69622 || (c < 69734
                    ? (c >= 69632 && c <= 69702)
                    : c <= 69749)))
                : (c <= 69818 || (c < 69872
                  ? (c < 69840
                    ? c == 69826
                    : c <= 69864)
                  : (c <= 69881 || (c < 69942
                    ? (c >= 69888 && c <= 69940)
                    : c <= 69951)))))))))
          : (c <= 69959 || (c < 70459
            ? (c < 70282
              ? (c < 70108
                ? (c < 70016
                  ? (c < 70006
                    ? (c >= 69968 && c <= 70003)
                    : c <= 70006)
                  : (c <= 70084 || (c < 70094
                    ? (c >= 70089 && c <= 70092)
                    : c <= 70106)))
                : (c <= 70108 || (c < 70206
                  ? (c < 70163
                    ? (c >= 70144 && c <= 70161)
                    : c <= 70199)
                  : (c <= 70206 || (c < 70280
                    ? (c >= 70272 && c <= 70278)
                    : c <= 70280)))))
              : (c <= 70285 || (c < 70405
                ? (c < 70320
                  ? (c < 70303
                    ? (c >= 70287 && c <= 70301)
                    : c <= 70312)
                  : (c <= 70378 || (c < 70400
                    ? (c >= 70384 && c <= 70393)
                    : c <= 70403)))
                : (c <= 70412 || (c < 70442
                  ? (c < 70419
                    ? (c >= 70415 && c <= 70416)
                    : c <= 70440)
                  : (c <= 70448 || (c < 70453
                    ? (c >= 70450 && c <= 70451)
                    : c <= 70457)))))))
            : (c <= 70468 || (c < 70855
              ? (c < 70502
                ? (c < 70480
                  ? (c < 70475
                    ? (c >= 70471 && c <= 70472)
                    : c <= 70477)
                  : (c <= 70480 || (c < 70493
                    ? c == 70487
                    : c <= 70499)))
                : (c <= 70508 || (c < 70736
                  ? (c < 70656
                    ? (c >= 70512 && c <= 70516)
                    : c <= 70730)
                  : (c <= 70745 || (c < 70784
                    ? (c >= 70750 && c <= 70753)
                    : c <= 70853)))))
              : (c <= 70855 || (c < 71236
                ? (c < 71096
                  ? (c < 71040
                    ? (c >= 70864 && c <= 70873)
                    : c <= 71093)
                  : (c <= 71104 || (c < 71168
                    ? (c >= 71128 && c <= 71133)
                    : c <= 71232)))
                : (c <= 71236 || (c < 71360
                  ? (c < 71296
                    ? (c >= 71248 && c <= 71257)
                    : c <= 71352)
                  : (c <= 71369 || (c >= 71424 && c <= 71450)))))))))))))
      : (c <= 71467 || (c < 119973
        ? (c < 77824
          ? (c < 72760
            ? (c < 72016
              ? (c < 71945
                ? (c < 71680
                  ? (c < 71488
                    ? (c >= 71472 && c <= 71481)
                    : c <= 71494)
                  : (c <= 71738 || (c < 71935
                    ? (c >= 71840 && c <= 71913)
                    : c <= 71942)))
                : (c <= 71945 || (c < 71960
                  ? (c < 71957
                    ? (c >= 71948 && c <= 71955)
                    : c <= 71958)
                  : (c <= 71989 || (c < 71995
                    ? (c >= 71991 && c <= 71992)
                    : c <= 72003)))))
              : (c <= 72025 || (c < 72263
                ? (c < 72154
                  ? (c < 72106
                    ? (c >= 72096 && c <= 72103)
                    : c <= 72151)
                  : (c <= 72161 || (c < 72192
                    ? (c >= 72163 && c <= 72164)
                    : c <= 72254)))
                : (c <= 72263 || (c < 72368
                  ? (c < 72349
                    ? (c >= 72272 && c <= 72345)
                    : c <= 72349)
                  : (c <= 72440 || (c < 72714
                    ? (c >= 72704 && c <= 72712)
                    : c <= 72758)))))))
            : (c <= 72768 || (c < 73056
              ? (c < 72968
                ? (c < 72850
                  ? (c < 72818
                    ? (c >= 72784 && c <= 72793)
                    : c <= 72847)
                  : (c <= 72871 || (c < 72960
                    ? (c >= 72873 && c <= 72886)
                    : c <= 72966)))
                : (c <= 72969 || (c < 73020
                  ? (c < 73018
                    ? (c >= 72971 && c <= 73014)
                    : c <= 73018)
                  : (c <= 73021 || (c < 73040
                    ? (c >= 73023 && c <= 73031)
                    : c <= 73049)))))
              : (c <= 73061 || (c < 73440
                ? (c < 73104
                  ? (c < 73066
                    ? (c >= 73063 && c <= 73064)
                    : c <= 73102)
                  : (c <= 73105 || (c < 73120
                    ? (c >= 73107 && c <= 73112)
                    : c <= 73129)))
                : (c <= 73462 || (c < 74752
                  ? (c < 73728
                    ? c == 73648
                    : c <= 74649)
                  : (c <= 74862 || (c < 77712
                    ? (c >= 74880 && c <= 75075)
                    : c <= 77808)))))))))
          : (c <= 78894 || (c < 110576
            ? (c < 93027
              ? (c < 92864
                ? (c < 92736
                  ? (c < 92160
                    ? (c >= 82944 && c <= 83526)
                    : c <= 92728)
                  : (c <= 92766 || (c < 92784
                    ? (c >= 92768 && c <= 92777)
                    : c <= 92862)))
                : (c <= 92873 || (c < 92928
                  ? (c < 92912
                    ? (c >= 92880 && c <= 92909)
                    : c <= 92916)
                  : (c <= 92982 || (c < 93008
                    ? (c >= 92992 && c <= 92995)
                    : c <= 93017)))))
              : (c <= 93047 || (c < 94176
                ? (c < 93952
                  ? (c < 93760
                    ? (c >= 93053 && c <= 93071)
                    : c <= 93823)
                  : (c <= 94026 || (c < 94095
                    ? (c >= 94031 && c <= 94087)
                    : c <= 94111)))
                : (c <= 94177 || (c < 94208
                  ? (c < 94192
                    ? (c >= 94179 && c <= 94180)
                    : c <= 94193)
                  : (c <= 100343 || (c < 101632
                    ? (c >= 100352 && c <= 101589)
                    : c <= 101640)))))))
            : (c <= 110579 || (c < 118528
              ? (c < 110960
                ? (c < 110592
                  ? (c < 110589
                    ? (c >= 110581 && c <= 110587)
                    : c <= 110590)
                  : (c <= 110882 || (c < 110948
                    ? (c >= 110928 && c <= 110930)
                    : c <= 110951)))
                : (c <= 111355 || (c < 113792
                  ? (c < 113776
                    ? (c >= 113664 && c <= 113770)
                    : c <= 113788)
                  : (c <= 113800 || (c < 113821
                    ? (c >= 113808 && c <= 113817)
                    : c <= 113822)))))
              : (c <= 118573 || (c < 119210
                ? (c < 119149
                  ? (c < 119141
                    ? (c >= 118576 && c <= 118598)
                    : c <= 119145)
                  : (c <= 119154 || (c < 119173
                    ? (c >= 119163 && c <= 119170)
                    : c <= 119179)))
                : (c <= 119213 || (c < 119894
                  ? (c < 119808
                    ? (c >= 119362 && c <= 119364)
                    : c <= 119892)
                  : (c <= 119964 || (c < 119970
                    ? (c >= 119966 && c <= 119967)
                    : c <= 119970)))))))))))
        : (c <= 119974 || (c < 124912
          ? (c < 120746
            ? (c < 120134
              ? (c < 120071
                ? (c < 119995
                  ? (c < 119982
                    ? (c >= 119977 && c <= 119980)
                    : c <= 119993)
                  : (c <= 119995 || (c < 120005
                    ? (c >= 119997 && c <= 120003)
                    : c <= 120069)))
                : (c <= 120074 || (c < 120094
                  ? (c < 120086
                    ? (c >= 120077 && c <= 120084)
                    : c <= 120092)
                  : (c <= 120121 || (c < 120128
                    ? (c >= 120123 && c <= 120126)
                    : c <= 120132)))))
              : (c <= 120134 || (c < 120572
                ? (c < 120488
                  ? (c < 120146
                    ? (c >= 120138 && c <= 120144)
                    : c <= 120485)
                  : (c <= 120512 || (c < 120540
                    ? (c >= 120514 && c <= 120538)
                    : c <= 120570)))
                : (c <= 120596 || (c < 120656
                  ? (c < 120630
                    ? (c >= 120598 && c <= 120628)
                    : c <= 120654)
                  : (c <= 120686 || (c < 120714
                    ? (c >= 120688 && c <= 120712)
                    : c <= 120744)))))))
            : (c <= 120770 || (c < 122907
              ? (c < 121476
                ? (c < 121344
                  ? (c < 120782
                    ? (c >= 120772 && c <= 120779)
                    : c <= 120831)
                  : (c <= 121398 || (c < 121461
                    ? (c >= 121403 && c <= 121452)
                    : c <= 121461)))
                : (c <= 121476 || (c < 122624
                  ? (c < 121505
                    ? (c >= 121499 && c <= 121503)
                    : c <= 121519)
                  : (c <= 122654 || (c < 122888
                    ? (c >= 122880 && c <= 122886)
                    : c <= 122904)))))
              : (c <= 122913 || (c < 123214
                ? (c < 123136
                  ? (c < 122918
                    ? (c >= 122915 && c <= 122916)
                    : c <= 122922)
                  : (c <= 123180 || (c < 123200
                    ? (c >= 123184 && c <= 123197)
                    : c <= 123209)))
                : (c <= 123214 || (c < 124896
                  ? (c < 123584
                    ? (c >= 123536 && c <= 123566)
                    : c <= 123641)
                  : (c <= 124902 || (c < 124909
                    ? (c >= 124904 && c <= 124907)
                    : c <= 124910)))))))))
          : (c <= 124926 || (c < 126557
            ? (c < 126521
              ? (c < 126469
                ? (c < 125184
                  ? (c < 125136
                    ? (c >= 124928 && c <= 125124)
                    : c <= 125142)
                  : (c <= 125259 || (c < 126464
                    ? (c >= 125264 && c <= 125273)
                    : c <= 126467)))
                : (c <= 126495 || (c < 126503
                  ? (c < 126500
                    ? (c >= 126497 && c <= 126498)
                    : c <= 126500)
                  : (c <= 126503 || (c < 126516
                    ? (c >= 126505 && c <= 126514)
                    : c <= 126519)))))
              : (c <= 126521 || (c < 126541
                ? (c < 126535
                  ? (c < 126530
                    ? c == 126523
                    : c <= 126530)
                  : (c <= 126535 || (c < 126539
                    ? c == 126537
                    : c <= 126539)))
                : (c <= 126543 || (c < 126551
                  ? (c < 126548
                    ? (c >= 126545 && c <= 126546)
                    : c <= 126548)
                  : (c <= 126551 || (c < 126555
                    ? c == 126553
                    : c <= 126555)))))))
            : (c <= 126557 || (c < 126629
              ? (c < 126580
                ? (c < 126564
                  ? (c < 126561
                    ? c == 126559
                    : c <= 126562)
                  : (c <= 126564 || (c < 126572
                    ? (c >= 126567 && c <= 126570)
                    : c <= 126578)))
                : (c <= 126583 || (c < 126592
                  ? (c < 126590
                    ? (c >= 126585 && c <= 126588)
                    : c <= 126590)
                  : (c <= 126601 || (c < 126625
                    ? (c >= 126603 && c <= 126619)
                    : c <= 126627)))))
              : (c <= 126633 || (c < 178208
                ? (c < 131072
                  ? (c < 130032
                    ? (c >= 126635 && c <= 126651)
                    : c <= 130041)
                  : (c <= 173791 || (c < 177984
                    ? (c >= 173824 && c <= 177976)
                    : c <= 178205)))
                : (c <= 183969 || (c < 196608
                  ? (c < 194560
                    ? (c >= 183984 && c <= 191456)
                    : c <= 195101)
                  : (c <= 201546 || (c >= 917760 && c <= 917999)))))))))))))))));
}

static inline bool sym_name_character_set_6(int32_t c) {
  return (c < 43642
    ? (c < 3792
      ? (c < 2763
        ? (c < 2112
          ? (c < 1162
            ? (c < 748
              ? (c < 186
                ? (c < 170
                  ? (c < 'a'
                    ? (c >= 'A' && c <= 'Z')
                    : c <= 'z')
                  : (c <= 170 || (c < 183
                    ? c == 181
                    : c <= 183)))
                : (c <= 186 || (c < 248
                  ? (c < 216
                    ? (c >= 192 && c <= 214)
                    : c <= 246)
                  : (c <= 705 || (c < 736
                    ? (c >= 710 && c <= 721)
                    : c <= 740)))))
              : (c <= 748 || (c < 902
                ? (c < 886
                  ? (c < 768
                    ? c == 750
                    : c <= 884)
                  : (c <= 887 || (c < 895
                    ? (c >= 891 && c <= 893)
                    : c <= 895)))
                : (c <= 906 || (c < 931
                  ? (c < 910
                    ? c == 908
                    : c <= 929)
                  : (c <= 1013 || (c < 1155
                    ? (c >= 1015 && c <= 1153)
                    : c <= 1159)))))))
            : (c <= 1327 || (c < 1568
              ? (c < 1473
                ? (c < 1376
                  ? (c < 1369
                    ? (c >= 1329 && c <= 1366)
                    : c <= 1369)
                  : (c <= 1416 || (c < 1471
                    ? (c >= 1425 && c <= 1469)
                    : c <= 1471)))
                : (c <= 1474 || (c < 1488
                  ? (c < 1479
                    ? (c >= 1476 && c <= 1477)
                    : c <= 1479)
                  : (c <= 1514 || (c < 1552
                    ? (c >= 1519 && c <= 1522)
                    : c <= 1562)))))
              : (c <= 1641 || (c < 1808
                ? (c < 1759
                  ? (c < 1749
                    ? (c >= 1646 && c <= 1747)
                    : c <= 1756)
                  : (c <= 1768 || (c < 1791
                    ? (c >= 1770 && c <= 1788)
                    : c <= 1791)))
                : (c <= 1866 || (c < 2042
                  ? (c < 1984
                    ? (c >= 1869 && c <= 1969)
                    : c <= 2037)
                  : (c <= 2042 || (c < 2048
                    ? c == 2045
                    : c <= 2093)))))))))
          : (c <= 2139 || (c < 2565
            ? (c < 2482
              ? (c < 2406
                ? (c < 2185
                  ? (c < 2160
                    ? (c >= 2144 && c <= 2154)
                    : c <= 2183)
                  : (c <= 2190 || (c < 2275
                    ? (c >= 2200 && c <= 2273)
                    : c <= 2403)))
                : (c <= 2415 || (c < 2447
                  ? (c < 2437
                    ? (c >= 2417 && c <= 2435)
                    : c <= 2444)
                  : (c <= 2448 || (c < 2474
                    ? (c >= 2451 && c <= 2472)
                    : c <= 2480)))))
              : (c <= 2482 || (c < 2524
                ? (c < 2503
                  ? (c < 2492
                    ? (c >= 2486 && c <= 2489)
                    : c <= 2500)
                  : (c <= 2504 || (c < 2519
                    ? (c >= 2507 && c <= 2510)
                    : c <= 2519)))
                : (c <= 2525 || (c < 2556
                  ? (c < 2534
                    ? (c >= 2527 && c <= 2531)
                    : c <= 2545)
                  : (c <= 2556 || (c < 2561
                    ? c == 2558
                    : c <= 2563)))))))
            : (c <= 2570 || (c < 2649
              ? (c < 2616
                ? (c < 2602
                  ? (c < 2579
                    ? (c >= 2575 && c <= 2576)
                    : c <= 2600)
                  : (c <= 2608 || (c < 2613
                    ? (c >= 2610 && c <= 2611)
                    : c <= 2614)))
                : (c <= 2617 || (c < 2631
                  ? (c < 2622
                    ? c == 2620
                    : c <= 2626)
                  : (c <= 2632 || (c < 2641
                    ? (c >= 2635 && c <= 2637)
                    : c <= 2641)))))
              : (c <= 2652 || (c < 2707
                ? (c < 2689
                  ? (c < 2662
                    ? c == 2654
                    : c <= 2677)
                  : (c <= 2691 || (c < 2703
                    ? (c >= 2693 && c <= 2701)
                    : c <= 2705)))
                : (c <= 2728 || (c < 2741
                  ? (c < 2738
                    ? (c >= 2730 && c <= 2736)
                    : c <= 2739)
                  : (c <= 2745 || (c < 2759
                    ? (c >= 2748 && c <= 2757)
                    : c <= 2761)))))))))))
        : (c <= 2765 || (c < 3200
          ? (c < 2969
            ? (c < 2876
              ? (c < 2821
                ? (c < 2790
                  ? (c < 2784
                    ? c == 2768
                    : c <= 2787)
                  : (c <= 2799 || (c < 2817
                    ? (c >= 2809 && c <= 2815)
                    : c <= 2819)))
                : (c <= 2828 || (c < 2858
                  ? (c < 2835
                    ? (c >= 2831 && c <= 2832)
                    : c <= 2856)
                  : (c <= 2864 || (c < 2869
                    ? (c >= 2866 && c <= 2867)
                    : c <= 2873)))))
              : (c <= 2884 || (c < 2918
                ? (c < 2901
                  ? (c < 2891
                    ? (c >= 2887 && c <= 2888)
                    : c <= 2893)
                  : (c <= 2903 || (c < 2911
                    ? (c >= 2908 && c <= 2909)
                    : c <= 2915)))
                : (c <= 2927 || (c < 2949
                  ? (c < 2946
                    ? c == 2929
                    : c <= 2947)
                  : (c <= 2954 || (c < 2962
                    ? (c >= 2958 && c <= 2960)
                    : c <= 2965)))))))
            : (c <= 2970 || (c < 3072
              ? (c < 3006
                ? (c < 2979
                  ? (c < 2974
                    ? c == 2972
                    : c <= 2975)
                  : (c <= 2980 || (c < 2990
                    ? (c >= 2984 && c <= 2986)
                    : c <= 3001)))
                : (c <= 3010 || (c < 3024
                  ? (c < 3018
                    ? (c >= 3014 && c <= 3016)
                    : c <= 3021)
                  : (c <= 3024 || (c < 3046
                    ? c == 3031
                    : c <= 3055)))))
              : (c <= 3084 || (c < 3146
                ? (c < 3114
                  ? (c < 3090
                    ? (c >= 3086 && c <= 3088)
                    : c <= 3112)
                  : (c <= 3129 || (c < 3142
                    ? (c >= 3132 && c <= 3140)
                    : c <= 3144)))
                : (c <= 3149 || (c < 3165
                  ? (c < 3160
                    ? (c >= 3157 && c <= 3158)
                    : c <= 3162)
                  : (c <= 3165 || (c < 3174
                    ? (c >= 3168 && c <= 3171)
                    : c <= 3183)))))))))
          : (c <= 3203 || (c < 3461
            ? (c < 3302
              ? (c < 3260
                ? (c < 3218
                  ? (c < 3214
                    ? (c >= 3205 && c <= 3212)
                    : c <= 3216)
                  : (c <= 3240 || (c < 3253
                    ? (c >= 3242 && c <= 3251)
                    : c <= 3257)))
                : (c <= 3268 || (c < 3285
                  ? (c < 3274
                    ? (c >= 3270 && c <= 3272)
                    : c <= 3277)
                  : (c <= 3286 || (c < 3296
                    ? (c >= 3293 && c <= 3294)
                    : c <= 3299)))))
              : (c <= 3311 || (c < 3402
                ? (c < 3342
                  ? (c < 3328
                    ? (c >= 3313 && c <= 3314)
                    : c <= 3340)
                  : (c <= 3344 || (c < 3398
                    ? (c >= 3346 && c <= 3396)
                    : c <= 3400)))
                : (c <= 3406 || (c < 3430
                  ? (c < 3423
                    ? (c >= 3412 && c <= 3415)
                    : c <= 3427)
                  : (c <= 3439 || (c < 3457
                    ? (c >= 3450 && c <= 3455)
                    : c <= 3459)))))))
            : (c <= 3478 || (c < 3648
              ? (c < 3535
                ? (c < 3517
                  ? (c < 3507
                    ? (c >= 3482 && c <= 3505)
                    : c <= 3515)
                  : (c <= 3517 || (c < 3530
                    ? (c >= 3520 && c <= 3526)
                    : c <= 3530)))
                : (c <= 3540 || (c < 3558
                  ? (c < 3544
                    ? c == 3542
                    : c <= 3551)
                  : (c <= 3567 || (c < 3585
                    ? (c >= 3570 && c <= 3571)
                    : c <= 3642)))))
              : (c <= 3662 || (c < 3749
                ? (c < 3716
                  ? (c < 3713
                    ? (c >= 3664 && c <= 3673)
                    : c <= 3714)
                  : (c <= 3716 || (c < 3724
                    ? (c >= 3718 && c <= 3722)
                    : c <= 3747)))
                : (c <= 3749 || (c < 3782
                  ? (c < 3776
                    ? (c >= 3751 && c <= 3773)
                    : c <= 3780)
                  : (c <= 3782 || (c >= 3784 && c <= 3789)))))))))))))
      : (c <= 3801 || (c < 8027
        ? (c < 5952
          ? (c < 4698
            ? (c < 3993
              ? (c < 3895
                ? (c < 3864
                  ? (c < 3840
                    ? (c >= 3804 && c <= 3807)
                    : c <= 3840)
                  : (c <= 3865 || (c < 3893
                    ? (c >= 3872 && c <= 3881)
                    : c <= 3893)))
                : (c <= 3895 || (c < 3913
                  ? (c < 3902
                    ? c == 3897
                    : c <= 3911)
                  : (c <= 3948 || (c < 3974
                    ? (c >= 3953 && c <= 3972)
                    : c <= 3991)))))
              : (c <= 4028 || (c < 4301
                ? (c < 4176
                  ? (c < 4096
                    ? c == 4038
                    : c <= 4169)
                  : (c <= 4253 || (c < 4295
                    ? (c >= 4256 && c <= 4293)
                    : c <= 4295)))
                : (c <= 4301 || (c < 4682
                  ? (c < 4348
                    ? (c >= 4304 && c <= 4346)
                    : c <= 4680)
                  : (c <= 4685 || (c < 4696
                    ? (c >= 4688 && c <= 4694)
                    : c <= 4696)))))))
            : (c <= 4701 || (c < 4957
              ? (c < 4800
                ? (c < 4752
                  ? (c < 4746
                    ? (c >= 4704 && c <= 4744)
                    : c <= 4749)
                  : (c <= 4784 || (c < 4792
                    ? (c >= 4786 && c <= 4789)
                    : c <= 4798)))
                : (c <= 4800 || (c < 4824
                  ? (c < 4808
                    ? (c >= 4802 && c <= 4805)
                    : c <= 4822)
                  : (c <= 4880 || (c < 4888
                    ? (c >= 4882 && c <= 4885)
                    : c <= 4954)))))
              : (c <= 4959 || (c < 5743
                ? (c < 5024
                  ? (c < 4992
                    ? (c >= 4969 && c <= 4977)
                    : c <= 5007)
                  : (c <= 5109 || (c < 5121
                    ? (c >= 5112 && c <= 5117)
                    : c <= 5740)))
                : (c <= 5759 || (c < 5870
                  ? (c < 5792
                    ? (c >= 5761 && c <= 5786)
                    : c <= 5866)
                  : (c <= 5880 || (c < 5919
                    ? (c >= 5888 && c <= 5909)
                    : c <= 5940)))))))))
          : (c <= 5971 || (c < 6783
            ? (c < 6320
              ? (c < 6108
                ? (c < 6002
                  ? (c < 5998
                    ? (c >= 5984 && c <= 5996)
                    : c <= 6000)
                  : (c <= 6003 || (c < 6103
                    ? (c >= 6016 && c <= 6099)
                    : c <= 6103)))
                : (c <= 6109 || (c < 6159
                  ? (c < 6155
                    ? (c >= 6112 && c <= 6121)
                    : c <= 6157)
                  : (c <= 6169 || (c < 6272
                    ? (c >= 6176 && c <= 6264)
                    : c <= 6314)))))
              : (c <= 6389 || (c < 6528
                ? (c < 6448
                  ? (c < 6432
                    ? (c >= 6400 && c <= 6430)
                    : c <= 6443)
                  : (c <= 6459 || (c < 6512
                    ? (c >= 6470 && c <= 6509)
                    : c <= 6516)))
                : (c <= 6571 || (c < 6656
                  ? (c < 6608
                    ? (c >= 6576 && c <= 6601)
                    : c <= 6618)
                  : (c <= 6683 || (c < 6752
                    ? (c >= 6688 && c <= 6750)
                    : c <= 6780)))))))
            : (c <= 6793 || (c < 7296
              ? (c < 6992
                ? (c < 6832
                  ? (c < 6823
                    ? (c >= 6800 && c <= 6809)
                    : c <= 6823)
                  : (c <= 6845 || (c < 6912
                    ? (c >= 6847 && c <= 6862)
                    : c <= 6988)))
                : (c <= 7001 || (c < 7168
                  ? (c < 7040
                    ? (c >= 7019 && c <= 7027)
                    : c <= 7155)
                  : (c <= 7223 || (c < 7245
                    ? (c >= 7232 && c <= 7241)
                    : c <= 7293)))))
              : (c <= 7304 || (c < 7960
                ? (c < 7376
                  ? (c < 7357
                    ? (c >= 7312 && c <= 7354)
                    : c <= 7359)
                  : (c <= 7378 || (c < 7424
                    ? (c >= 7380 && c <= 7418)
                    : c <= 7957)))
                : (c <= 7965 || (c < 8016
                  ? (c < 8008
                    ? (c >= 7968 && c <= 8005)
                    : c <= 8013)
                  : (c <= 8023 || c == 8025))))))))))
        : (c <= 8027 || (c < 11728
          ? (c < 8469
            ? (c < 8182
              ? (c < 8130
                ? (c < 8064
                  ? (c < 8031
                    ? c == 8029
                    : c <= 8061)
                  : (c <= 8116 || (c < 8126
                    ? (c >= 8118 && c <= 8124)
                    : c <= 8126)))
                : (c <= 8132 || (c < 8150
                  ? (c < 8144
                    ? (c >= 8134 && c <= 8140)
                    : c <= 8147)
                  : (c <= 8155 || (c < 8178
                    ? (c >= 8160 && c <= 8172)
                    : c <= 8180)))))
              : (c <= 8188 || (c < 8400
                ? (c < 8305
                  ? (c < 8276
                    ? (c >= 8255 && c <= 8256)
                    : c <= 8276)
                  : (c <= 8305 || (c < 8336
                    ? c == 8319
                    : c <= 8348)))
                : (c <= 8412 || (c < 8450
                  ? (c < 8421
                    ? c == 8417
                    : c <= 8432)
                  : (c <= 8450 || (c < 8458
                    ? c == 8455
                    : c <= 8467)))))))
            : (c <= 8469 || (c < 11520
              ? (c < 8508
                ? (c < 8486
                  ? (c < 8484
                    ? (c >= 8472 && c <= 8477)
                    : c <= 8484)
                  : (c <= 8486 || (c < 8490
                    ? c == 8488
                    : c <= 8505)))
                : (c <= 8511 || (c < 8544
                  ? (c < 8526
                    ? (c >= 8517 && c <= 8521)
                    : c <= 8526)
                  : (c <= 8584 || (c < 11499
                    ? (c >= 11264 && c <= 11492)
                    : c <= 11507)))))
              : (c <= 11557 || (c < 11680
                ? (c < 11568
                  ? (c < 11565
                    ? c == 11559
                    : c <= 11565)
                  : (c <= 11623 || (c < 11647
                    ? c == 11631
                    : c <= 11670)))
                : (c <= 11686 || (c < 11704
                  ? (c < 11696
                    ? (c >= 11688 && c <= 11694)
                    : c <= 11702)
                  : (c <= 11710 || (c < 11720
                    ? (c >= 11712 && c <= 11718)
                    : c <= 11726)))))))))
          : (c <= 11734 || (c < 42775
            ? (c < 12549
              ? (c < 12344
                ? (c < 12293
                  ? (c < 11744
                    ? (c >= 11736 && c <= 11742)
                    : c <= 11775)
                  : (c <= 12295 || (c < 12337
                    ? (c >= 12321 && c <= 12335)
                    : c <= 12341)))
                : (c <= 12348 || (c < 12445
                  ? (c < 12441
                    ? (c >= 12353 && c <= 12438)
                    : c <= 12442)
                  : (c <= 12447 || (c < 12540
                    ? (c >= 12449 && c <= 12538)
                    : c <= 12543)))))
              : (c <= 12591 || (c < 42192
                ? (c < 12784
                  ? (c < 12704
                    ? (c >= 12593 && c <= 12686)
                    : c <= 12735)
                  : (c <= 12799 || (c < 19968
                    ? (c >= 13312 && c <= 19903)
                    : c <= 42124)))
                : (c <= 42237 || (c < 42560
                  ? (c < 42512
                    ? (c >= 42240 && c <= 42508)
                    : c <= 42539)
                  : (c <= 42607 || (c < 42623
                    ? (c >= 42612 && c <= 42621)
                    : c <= 42737)))))))
            : (c <= 42783 || (c < 43259
              ? (c < 42994
                ? (c < 42960
                  ? (c < 42891
                    ? (c >= 42786 && c <= 42888)
                    : c <= 42954)
                  : (c <= 42961 || (c < 42965
                    ? c == 42963
                    : c <= 42969)))
                : (c <= 43047 || (c < 43136
                  ? (c < 43072
                    ? c == 43052
                    : c <= 43123)
                  : (c <= 43205 || (c < 43232
                    ? (c >= 43216 && c <= 43225)
                    : c <= 43255)))))
              : (c <= 43259 || (c < 43488
                ? (c < 43360
                  ? (c < 43312
                    ? (c >= 43261 && c <= 43309)
                    : c <= 43347)
                  : (c <= 43388 || (c < 43471
                    ? (c >= 43392 && c <= 43456)
                    : c <= 43481)))
                : (c <= 43518 || (c < 43600
                  ? (c < 43584
                    ? (c >= 43520 && c <= 43574)
                    : c <= 43597)
                  : (c <= 43609 || (c >= 43616 && c <= 43638)))))))))))))))
    : (c <= 43714 || (c < 71472
      ? (c < 67644
        ? (c < 65382
          ? (c < 64318
            ? (c < 44012
              ? (c < 43793
                ? (c < 43762
                  ? (c < 43744
                    ? (c >= 43739 && c <= 43741)
                    : c <= 43759)
                  : (c <= 43766 || (c < 43785
                    ? (c >= 43777 && c <= 43782)
                    : c <= 43790)))
                : (c <= 43798 || (c < 43824
                  ? (c < 43816
                    ? (c >= 43808 && c <= 43814)
                    : c <= 43822)
                  : (c <= 43866 || (c < 43888
                    ? (c >= 43868 && c <= 43881)
                    : c <= 44010)))))
              : (c <= 44013 || (c < 64112
                ? (c < 55216
                  ? (c < 44032
                    ? (c >= 44016 && c <= 44025)
                    : c <= 55203)
                  : (c <= 55238 || (c < 63744
                    ? (c >= 55243 && c <= 55291)
                    : c <= 64109)))
                : (c <= 64217 || (c < 64285
                  ? (c < 64275
                    ? (c >= 64256 && c <= 64262)
                    : c <= 64279)
                  : (c <= 64296 || (c < 64312
                    ? (c >= 64298 && c <= 64310)
                    : c <= 64316)))))))
            : (c <= 64318 || (c < 65101
              ? (c < 64848
                ? (c < 64326
                  ? (c < 64323
                    ? (c >= 64320 && c <= 64321)
                    : c <= 64324)
                  : (c <= 64433 || (c < 64612
                    ? (c >= 64467 && c <= 64605)
                    : c <= 64829)))
                : (c <= 64911 || (c < 65024
                  ? (c < 65008
                    ? (c >= 64914 && c <= 64967)
                    : c <= 65017)
                  : (c <= 65039 || (c < 65075
                    ? (c >= 65056 && c <= 65071)
                    : c <= 65076)))))
              : (c <= 65103 || (c < 65149
                ? (c < 65143
                  ? (c < 65139
                    ? c == 65137
                    : c <= 65139)
                  : (c <= 65143 || (c < 65147
                    ? c == 65145
                    : c <= 65147)))
                : (c <= 65149 || (c < 65313
                  ? (c < 65296
                    ? (c >= 65151 && c <= 65276)
                    : c <= 65305)
                  : (c <= 65338 || (c < 65345
                    ? c == 65343
                    : c <= 65370)))))))))
          : (c <= 65470 || (c < 66560
            ? (c < 65856
              ? (c < 65549
                ? (c < 65490
                  ? (c < 65482
                    ? (c >= 65474 && c <= 65479)
                    : c <= 65487)
                  : (c <= 65495 || (c < 65536
                    ? (c >= 65498 && c <= 65500)
                    : c <= 65547)))
                : (c <= 65574 || (c < 65599
                  ? (c < 65596
                    ? (c >= 65576 && c <= 65594)
                    : c <= 65597)
                  : (c <= 65613 || (c < 65664
                    ? (c >= 65616 && c <= 65629)
                    : c <= 65786)))))
              : (c <= 65908 || (c < 66349
                ? (c < 66208
                  ? (c < 66176
                    ? c == 66045
                    : c <= 66204)
                  : (c <= 66256 || (c < 66304
                    ? c == 66272
                    : c <= 66335)))
                : (c <= 66378 || (c < 66464
                  ? (c < 66432
                    ? (c >= 66384 && c <= 66426)
                    : c <= 66461)
                  : (c <= 66499 || (c < 66513
                    ? (c >= 66504 && c <= 66511)
                    : c <= 66517)))))))
            : (c <= 66717 || (c < 66995
              ? (c < 66928
                ? (c < 66776
                  ? (c < 66736
                    ? (c >= 66720 && c <= 66729)
                    : c <= 66771)
                  : (c <= 66811 || (c < 66864
                    ? (c >= 66816 && c <= 66855)
                    : c <= 66915)))
                : (c <= 66938 || (c < 66964
                  ? (c < 66956
                    ? (c >= 66940 && c <= 66954)
                    : c <= 66962)
                  : (c <= 66965 || (c < 66979
                    ? (c >= 66967 && c <= 66977)
                    : c <= 66993)))))
              : (c <= 67001 || (c < 67463
                ? (c < 67392
                  ? (c < 67072
                    ? (c >= 67003 && c <= 67004)
                    : c <= 67382)
                  : (c <= 67413 || (c < 67456
                    ? (c >= 67424 && c <= 67431)
                    : c <= 67461)))
                : (c <= 67504 || (c < 67592
                  ? (c < 67584
                    ? (c >= 67506 && c <= 67514)
                    : c <= 67589)
                  : (c <= 67592 || (c < 67639
                    ? (c >= 67594 && c <= 67637)
                    : c <= 67640)))))))))))
        : (c <= 67644 || (c < 69968
          ? (c < 68480
            ? (c < 68108
              ? (c < 67840
                ? (c < 67712
                  ? (c < 67680
                    ? (c >= 67647 && c <= 67669)
                    : c <= 67702)
                  : (c <= 67742 || (c < 67828
                    ? (c >= 67808 && c <= 67826)
                    : c <= 67829)))
                : (c <= 67861 || (c < 68030
                  ? (c < 67968
                    ? (c >= 67872 && c <= 67897)
                    : c <= 68023)
                  : (c <= 68031 || (c < 68101
                    ? (c >= 68096 && c <= 68099)
                    : c <= 68102)))))
              : (c <= 68115 || (c < 68224
                ? (c < 68152
                  ? (c < 68121
                    ? (c >= 68117 && c <= 68119)
                    : c <= 68149)
                  : (c <= 68154 || (c < 68192
                    ? c == 68159
                    : c <= 68220)))
                : (c <= 68252 || (c < 68352
                  ? (c < 68297
                    ? (c >= 68288 && c <= 68295)
                    : c <= 68326)
                  : (c <= 68405 || (c < 68448
                    ? (c >= 68416 && c <= 68437)
                    : c <= 68466)))))))
            : (c <= 68497 || (c < 69488
              ? (c < 69248
                ? (c < 68800
                  ? (c < 68736
                    ? (c >= 68608 && c <= 68680)
                    : c <= 68786)
                  : (c <= 68850 || (c < 68912
                    ? (c >= 68864 && c <= 68903)
                    : c <= 68921)))
                : (c <= 69289 || (c < 69376
                  ? (c < 69296
                    ? (c >= 69291 && c <= 69292)
                    : c <= 69297)
                  : (c <= 69404 || (c < 69424
                    ? c == 69415
                    : c <= 69456)))))
              : (c <= 69509 || (c < 69826
                ? (c < 69632
                  ? (c < 69600
                    ? (c >= 69552 && c <= 69572)
                    : c <= 69622)
                  : (c <= 69702 || (c < 69759
                    ? (c >= 69734 && c <= 69749)
                    : c <= 69818)))
                : (c <= 69826 || (c < 69888
                  ? (c < 69872
                    ? (c >= 69840 && c <= 69864)
                    : c <= 69881)
                  : (c <= 69940 || (c < 69956
                    ? (c >= 69942 && c <= 69951)
                    : c <= 69959)))))))))
          : (c <= 70003 || (c < 70471
            ? (c < 70287
              ? (c < 70144
                ? (c < 70089
                  ? (c < 70016
                    ? c == 70006
                    : c <= 70084)
                  : (c <= 70092 || (c < 70108
                    ? (c >= 70094 && c <= 70106)
                    : c <= 70108)))
                : (c <= 70161 || (c < 70272
                  ? (c < 70206
                    ? (c >= 70163 && c <= 70199)
                    : c <= 70206)
                  : (c <= 70278 || (c < 70282
                    ? c == 70280
                    : c <= 70285)))))
              : (c <= 70301 || (c < 70415
                ? (c < 70384
                  ? (c < 70320
                    ? (c >= 70303 && c <= 70312)
                    : c <= 70378)
                  : (c <= 70393 || (c < 70405
                    ? (c >= 70400 && c <= 70403)
                    : c <= 70412)))
                : (c <= 70416 || (c < 70450
                  ? (c < 70442
                    ? (c >= 70419 && c <= 70440)
                    : c <= 70448)
                  : (c <= 70451 || (c < 70459
                    ? (c >= 70453 && c <= 70457)
                    : c <= 70468)))))))
            : (c <= 70472 || (c < 70864
              ? (c < 70512
                ? (c < 70487
                  ? (c < 70480
                    ? (c >= 70475 && c <= 70477)
                    : c <= 70480)
                  : (c <= 70487 || (c < 70502
                    ? (c >= 70493 && c <= 70499)
                    : c <= 70508)))
                : (c <= 70516 || (c < 70750
                  ? (c < 70736
                    ? (c >= 70656 && c <= 70730)
                    : c <= 70745)
                  : (c <= 70753 || (c < 70855
                    ? (c >= 70784 && c <= 70853)
                    : c <= 70855)))))
              : (c <= 70873 || (c < 71248
                ? (c < 71128
                  ? (c < 71096
                    ? (c >= 71040 && c <= 71093)
                    : c <= 71104)
                  : (c <= 71133 || (c < 71236
                    ? (c >= 71168 && c <= 71232)
                    : c <= 71236)))
                : (c <= 71257 || (c < 71424
                  ? (c < 71360
                    ? (c >= 71296 && c <= 71352)
                    : c <= 71369)
                  : (c <= 71450 || (c >= 71453 && c <= 71467)))))))))))))
      : (c <= 71481 || (c < 119973
        ? (c < 82944
          ? (c < 72784
            ? (c < 72096
              ? (c < 71948
                ? (c < 71840
                  ? (c < 71680
                    ? (c >= 71488 && c <= 71494)
                    : c <= 71738)
                  : (c <= 71913 || (c < 71945
                    ? (c >= 71935 && c <= 71942)
                    : c <= 71945)))
                : (c <= 71955 || (c < 71991
                  ? (c < 71960
                    ? (c >= 71957 && c <= 71958)
                    : c <= 71989)
                  : (c <= 71992 || (c < 72016
                    ? (c >= 71995 && c <= 72003)
                    : c <= 72025)))))
              : (c <= 72103 || (c < 72272
                ? (c < 72163
                  ? (c < 72154
                    ? (c >= 72106 && c <= 72151)
                    : c <= 72161)
                  : (c <= 72164 || (c < 72263
                    ? (c >= 72192 && c <= 72254)
                    : c <= 72263)))
                : (c <= 72345 || (c < 72704
                  ? (c < 72368
                    ? c == 72349
                    : c <= 72440)
                  : (c <= 72712 || (c < 72760
                    ? (c >= 72714 && c <= 72758)
                    : c <= 72768)))))))
            : (c <= 72793 || (c < 73063
              ? (c < 72971
                ? (c < 72873
                  ? (c < 72850
                    ? (c >= 72818 && c <= 72847)
                    : c <= 72871)
                  : (c <= 72886 || (c < 72968
                    ? (c >= 72960 && c <= 72966)
                    : c <= 72969)))
                : (c <= 73014 || (c < 73023
                  ? (c < 73020
                    ? c == 73018
                    : c <= 73021)
                  : (c <= 73031 || (c < 73056
                    ? (c >= 73040 && c <= 73049)
                    : c <= 73061)))))
              : (c <= 73064 || (c < 73648
                ? (c < 73107
                  ? (c < 73104
                    ? (c >= 73066 && c <= 73102)
                    : c <= 73105)
                  : (c <= 73112 || (c < 73440
                    ? (c >= 73120 && c <= 73129)
                    : c <= 73462)))
                : (c <= 73648 || (c < 74880
                  ? (c < 74752
                    ? (c >= 73728 && c <= 74649)
                    : c <= 74862)
                  : (c <= 75075 || (c < 77824
                    ? (c >= 77712 && c <= 77808)
                    : c <= 78894)))))))))
          : (c <= 83526 || (c < 110581
            ? (c < 93053
              ? (c < 92880
                ? (c < 92768
                  ? (c < 92736
                    ? (c >= 92160 && c <= 92728)
                    : c <= 92766)
                  : (c <= 92777 || (c < 92864
                    ? (c >= 92784 && c <= 92862)
                    : c <= 92873)))
                : (c <= 92909 || (c < 92992
                  ? (c < 92928
                    ? (c >= 92912 && c <= 92916)
                    : c <= 92982)
                  : (c <= 92995 || (c < 93027
                    ? (c >= 93008 && c <= 93017)
                    : c <= 93047)))))
              : (c <= 93071 || (c < 94179
                ? (c < 94031
                  ? (c < 93952
                    ? (c >= 93760 && c <= 93823)
                    : c <= 94026)
                  : (c <= 94087 || (c < 94176
                    ? (c >= 94095 && c <= 94111)
                    : c <= 94177)))
                : (c <= 94180 || (c < 100352
                  ? (c < 94208
                    ? (c >= 94192 && c <= 94193)
                    : c <= 100343)
                  : (c <= 101589 || (c < 110576
                    ? (c >= 101632 && c <= 101640)
                    : c <= 110579)))))))
            : (c <= 110587 || (c < 118576
              ? (c < 113664
                ? (c < 110928
                  ? (c < 110592
                    ? (c >= 110589 && c <= 110590)
                    : c <= 110882)
                  : (c <= 110930 || (c < 110960
                    ? (c >= 110948 && c <= 110951)
                    : c <= 111355)))
                : (c <= 113770 || (c < 113808
                  ? (c < 113792
                    ? (c >= 113776 && c <= 113788)
                    : c <= 113800)
                  : (c <= 113817 || (c < 118528
                    ? (c >= 113821 && c <= 113822)
                    : c <= 118573)))))
              : (c <= 118598 || (c < 119362
                ? (c < 119163
                  ? (c < 119149
                    ? (c >= 119141 && c <= 119145)
                    : c <= 119154)
                  : (c <= 119170 || (c < 119210
                    ? (c >= 119173 && c <= 119179)
                    : c <= 119213)))
                : (c <= 119364 || (c < 119966
                  ? (c < 119894
                    ? (c >= 119808 && c <= 119892)
                    : c <= 119964)
                  : (c <= 119967 || c == 119970))))))))))
        : (c <= 119974 || (c < 124912
          ? (c < 120746
            ? (c < 120134
              ? (c < 120071
                ? (c < 119995
                  ? (c < 119982
                    ? (c >= 119977 && c <= 119980)
                    : c <= 119993)
                  : (c <= 119995 || (c < 120005
                    ? (c >= 119997 && c <= 120003)
                    : c <= 120069)))
                : (c <= 120074 || (c < 120094
                  ? (c < 120086
                    ? (c >= 120077 && c <= 120084)
                    : c <= 120092)
                  : (c <= 120121 || (c < 120128
                    ? (c >= 120123 && c <= 120126)
                    : c <= 120132)))))
              : (c <= 120134 || (c < 120572
                ? (c < 120488
                  ? (c < 120146
                    ? (c >= 120138 && c <= 120144)
                    : c <= 120485)
                  : (c <= 120512 || (c < 120540
                    ? (c >= 120514 && c <= 120538)
                    : c <= 120570)))
                : (c <= 120596 || (c < 120656
                  ? (c < 120630
                    ? (c >= 120598 && c <= 120628)
                    : c <= 120654)
                  : (c <= 120686 || (c < 120714
                    ? (c >= 120688 && c <= 120712)
                    : c <= 120744)))))))
            : (c <= 120770 || (c < 122907
              ? (c < 121476
                ? (c < 121344
                  ? (c < 120782
                    ? (c >= 120772 && c <= 120779)
                    : c <= 120831)
                  : (c <= 121398 || (c < 121461
                    ? (c >= 121403 && c <= 121452)
                    : c <= 121461)))
                : (c <= 121476 || (c < 122624
                  ? (c < 121505
                    ? (c >= 121499 && c <= 121503)
                    : c <= 121519)
                  : (c <= 122654 || (c < 122888
                    ? (c >= 122880 && c <= 122886)
                    : c <= 122904)))))
              : (c <= 122913 || (c < 123214
                ? (c < 123136
                  ? (c < 122918
                    ? (c >= 122915 && c <= 122916)
                    : c <= 122922)
                  : (c <= 123180 || (c < 123200
                    ? (c >= 123184 && c <= 123197)
                    : c <= 123209)))
                : (c <= 123214 || (c < 124896
                  ? (c < 123584
                    ? (c >= 123536 && c <= 123566)
                    : c <= 123641)
                  : (c <= 124902 || (c < 124909
                    ? (c >= 124904 && c <= 124907)
                    : c <= 124910)))))))))
          : (c <= 124926 || (c < 126557
            ? (c < 126521
              ? (c < 126469
                ? (c < 125184
                  ? (c < 125136
                    ? (c >= 124928 && c <= 125124)
                    : c <= 125142)
                  : (c <= 125259 || (c < 126464
                    ? (c >= 125264 && c <= 125273)
                    : c <= 126467)))
                : (c <= 126495 || (c < 126503
                  ? (c < 126500
                    ? (c >= 126497 && c <= 126498)
                    : c <= 126500)
                  : (c <= 126503 || (c < 126516
                    ? (c >= 126505 && c <= 126514)
                    : c <= 126519)))))
              : (c <= 126521 || (c < 126541
                ? (c < 126535
                  ? (c < 126530
                    ? c == 126523
                    : c <= 126530)
                  : (c <= 126535 || (c < 126539
                    ? c == 126537
                    : c <= 126539)))
                : (c <= 126543 || (c < 126551
                  ? (c < 126548
                    ? (c >= 126545 && c <= 126546)
                    : c <= 126548)
                  : (c <= 126551 || (c < 126555
                    ? c == 126553
                    : c <= 126555)))))))
            : (c <= 126557 || (c < 126629
              ? (c < 126580
                ? (c < 126564
                  ? (c < 126561
                    ? c == 126559
                    : c <= 126562)
                  : (c <= 126564 || (c < 126572
                    ? (c >= 126567 && c <= 126570)
                    : c <= 126578)))
                : (c <= 126583 || (c < 126592
                  ? (c < 126590
                    ? (c >= 126585 && c <= 126588)
                    : c <= 126590)
                  : (c <= 126601 || (c < 126625
                    ? (c >= 126603 && c <= 126619)
                    : c <= 126627)))))
              : (c <= 126633 || (c < 178208
                ? (c < 131072
                  ? (c < 130032
                    ? (c >= 126635 && c <= 126651)
                    : c <= 130041)
                  : (c <= 173791 || (c < 177984
                    ? (c >= 173824 && c <= 177976)
                    : c <= 178205)))
                : (c <= 183969 || (c < 196608
                  ? (c < 194560
                    ? (c >= 183984 && c <= 191456)
                    : c <= 195101)
                  : (c <= 201546 || (c >= 917760 && c <= 917999)))))))))))))))));
}

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(85);
      if (lookahead == '!') ADVANCE(104);
      if (lookahead == '"') ADVANCE(140);
      if (lookahead == '&') ADVANCE(106);
      if (lookahead == '\'') ADVANCE(139);
      if (lookahead == '(') ADVANCE(112);
      if (lookahead == ')') ADVANCE(113);
      if (lookahead == '*') ADVANCE(91);
      if (lookahead == '+') ADVANCE(110);
      if (lookahead == ',') ADVANCE(87);
      if (lookahead == '-') ADVANCE(103);
      if (lookahead == '.') ADVANCE(132);
      if (lookahead == '/') ADVANCE(111);
      if (lookahead == '0') ADVANCE(114);
      if (lookahead == ':') ADVANCE(93);
      if (lookahead == '<') ADVANCE(98);
      if (lookahead == '=') ADVANCE(11);
      if (lookahead == '>') ADVANCE(96);
      if (lookahead == '?') ADVANCE(94);
      if (lookahead == '[') ADVANCE(89);
      if (lookahead == '\\') SKIP(81)
      if (lookahead == ']') ADVANCE(92);
      if (lookahead == '_') ADVANCE(189);
      if (lookahead == 'a') ADVANCE(166);
      if (lookahead == 'f') ADVANCE(160);
      if (lookahead == 'g') ADVANCE(177);
      if (lookahead == 'n') ADVANCE(185);
      if (lookahead == 's') ADVANCE(182);
      if (lookahead == 't') ADVANCE(188);
      if (lookahead == '{') ADVANCE(86);
      if (lookahead == '|') ADVANCE(105);
      if (lookahead == '}') ADVANCE(88);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\f' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 8203 ||
          lookahead == 8288 ||
          lookahead == 65279) SKIP(0)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(115);
      if (sym_name_character_set_1(lookahead)) ADVANCE(190);
      END_STATE();
    case 1:
      if (lookahead == '\n') SKIP(5)
      END_STATE();
    case 2:
      if (lookahead == '\n') SKIP(5)
      if (lookahead == '\r') SKIP(1)
      END_STATE();
    case 3:
      if (lookahead == '\n') SKIP(6)
      END_STATE();
    case 4:
      if (lookahead == '\n') SKIP(6)
      if (lookahead == '\r') SKIP(3)
      END_STATE();
    case 5:
      if (lookahead == '!') ADVANCE(104);
      if (lookahead == '"') ADVANCE(140);
      if (lookahead == '&') ADVANCE(106);
      if (lookahead == '\'') ADVANCE(139);
      if (lookahead == '(') ADVANCE(112);
      if (lookahead == ')') ADVANCE(113);
      if (lookahead == '*') ADVANCE(91);
      if (lookahead == '+') ADVANCE(110);
      if (lookahead == ',') ADVANCE(87);
      if (lookahead == '-') ADVANCE(103);
      if (lookahead == '.') ADVANCE(131);
      if (lookahead == '/') ADVANCE(111);
      if (lookahead == '0') ADVANCE(114);
      if (lookahead == '<') ADVANCE(99);
      if (lookahead == '=') ADVANCE(11);
      if (lookahead == '>') ADVANCE(95);
      if (lookahead == '?') ADVANCE(94);
      if (lookahead == '[') ADVANCE(89);
      if (lookahead == '\\') SKIP(2)
      if (lookahead == ']') ADVANCE(92);
      if (lookahead == '{') ADVANCE(86);
      if (lookahead == '|') ADVANCE(105);
      if (lookahead == '}') ADVANCE(88);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\f' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 8203 ||
          lookahead == 8288 ||
          lookahead == 65279) SKIP(5)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(115);
      if (sym_name_character_set_2(lookahead)) ADVANCE(190);
      END_STATE();
    case 6:
      if (lookahead == '\'') ADVANCE(139);
      if (lookahead == '*') ADVANCE(91);
      if (lookahead == '.') ADVANCE(10);
      if (lookahead == '/') ADVANCE(7);
      if (lookahead == '0') ADVANCE(191);
      if (lookahead == '<') ADVANCE(100);
      if (lookahead == '>') ADVANCE(96);
      if (lookahead == '\\') SKIP(4)
      if (lookahead == ']') ADVANCE(92);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\f' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 8203 ||
          lookahead == 8288 ||
          lookahead == 65279) SKIP(6)
      if (('1' <= lookahead && lookahead <= '9') ||
          lookahead == '_') ADVANCE(192);
      END_STATE();
    case 7:
      if (lookahead == '*') ADVANCE(9);
      if (lookahead == '/') ADVANCE(128);
      END_STATE();
    case 8:
      if (lookahead == '*') ADVANCE(8);
      if (lookahead == '/') ADVANCE(126);
      if (lookahead != 0) ADVANCE(9);
      END_STATE();
    case 9:
      if (lookahead == '*') ADVANCE(8);
      if (lookahead != 0) ADVANCE(9);
      END_STATE();
    case 10:
      if (lookahead == '.') ADVANCE(90);
      END_STATE();
    case 11:
      if (lookahead == '=') ADVANCE(109);
      if (lookahead == '>') ADVANCE(107);
      END_STATE();
    case 12:
      if (lookahead == '>') ADVANCE(108);
      END_STATE();
    case 13:
      if (lookahead == 'a') ADVANCE(53);
      END_STATE();
    case 14:
      if (lookahead == 'a') ADVANCE(37);
      END_STATE();
    case 15:
      if (lookahead == 'a') ADVANCE(30);
      END_STATE();
    case 16:
      if (lookahead == 'a') ADVANCE(32);
      END_STATE();
    case 17:
      if (lookahead == 'a') ADVANCE(35);
      END_STATE();
    case 18:
      if (lookahead == 'a') ADVANCE(38);
      END_STATE();
    case 19:
      if (lookahead == 'a') ADVANCE(57);
      END_STATE();
    case 20:
      if (lookahead == 'c') ADVANCE(49);
      END_STATE();
    case 21:
      if (lookahead == 'c') ADVANCE(13);
      END_STATE();
    case 22:
      if (lookahead == 'c') ADVANCE(69);
      END_STATE();
    case 23:
      if (lookahead == 'c') ADVANCE(51);
      END_STATE();
    case 24:
      if (lookahead == 'c') ADVANCE(52);
      END_STATE();
    case 25:
      if (lookahead == 'c') ADVANCE(19);
      END_STATE();
    case 26:
      if (lookahead == 'd') ADVANCE(29);
      END_STATE();
    case 27:
      if (lookahead == 'd') ADVANCE(36);
      END_STATE();
    case 28:
      if (lookahead == 'f') ADVANCE(73);
      END_STATE();
    case 29:
      if (lookahead == 'i') ADVANCE(42);
      END_STATE();
    case 30:
      if (lookahead == 'i') ADVANCE(43);
      END_STATE();
    case 31:
      if (lookahead == 'i') ADVANCE(64);
      END_STATE();
    case 32:
      if (lookahead == 'i') ADVANCE(44);
      END_STATE();
    case 33:
      if (lookahead == 'i') ADVANCE(67);
      END_STATE();
    case 34:
      if (lookahead == 'i') ADVANCE(50);
      END_STATE();
    case 35:
      if (lookahead == 'i') ADVANCE(45);
      END_STATE();
    case 36:
      if (lookahead == 'i') ADVANCE(46);
      END_STATE();
    case 37:
      if (lookahead == 'l') ADVANCE(31);
      END_STATE();
    case 38:
      if (lookahead == 'l') ADVANCE(33);
      END_STATE();
    case 39:
      if (lookahead == 'n') ADVANCE(58);
      END_STATE();
    case 40:
      if (lookahead == 'n') ADVANCE(135);
      END_STATE();
    case 41:
      if (lookahead == 'n') ADVANCE(22);
      END_STATE();
    case 42:
      if (lookahead == 'n') ADVANCE(14);
      END_STATE();
    case 43:
      if (lookahead == 'n') ADVANCE(66);
      END_STATE();
    case 44:
      if (lookahead == 'n') ADVANCE(68);
      END_STATE();
    case 45:
      if (lookahead == 'n') ADVANCE(70);
      END_STATE();
    case 46:
      if (lookahead == 'n') ADVANCE(18);
      END_STATE();
    case 47:
      if (lookahead == 'n') ADVANCE(62);
      END_STATE();
    case 48:
      if (lookahead == 'n') ADVANCE(63);
      END_STATE();
    case 49:
      if (lookahead == 'o') ADVANCE(39);
      END_STATE();
    case 50:
      if (lookahead == 'o') ADVANCE(40);
      END_STATE();
    case 51:
      if (lookahead == 'o') ADVANCE(47);
      END_STATE();
    case 52:
      if (lookahead == 'o') ADVANCE(48);
      END_STATE();
    case 53:
      if (lookahead == 'r') ADVANCE(26);
      END_STATE();
    case 54:
      if (lookahead == 'r') ADVANCE(15);
      END_STATE();
    case 55:
      if (lookahead == 'r') ADVANCE(16);
      END_STATE();
    case 56:
      if (lookahead == 'r') ADVANCE(17);
      END_STATE();
    case 57:
      if (lookahead == 'r') ADVANCE(27);
      END_STATE();
    case 58:
      if (lookahead == 's') ADVANCE(65);
      END_STATE();
    case 59:
      if (lookahead == 's') ADVANCE(136);
      END_STATE();
    case 60:
      if (lookahead == 's') ADVANCE(137);
      END_STATE();
    case 61:
      if (lookahead == 's') ADVANCE(138);
      END_STATE();
    case 62:
      if (lookahead == 's') ADVANCE(71);
      END_STATE();
    case 63:
      if (lookahead == 's') ADVANCE(72);
      END_STATE();
    case 64:
      if (lookahead == 't') ADVANCE(74);
      END_STATE();
    case 65:
      if (lookahead == 't') ADVANCE(54);
      END_STATE();
    case 66:
      if (lookahead == 't') ADVANCE(59);
      END_STATE();
    case 67:
      if (lookahead == 't') ADVANCE(75);
      END_STATE();
    case 68:
      if (lookahead == 't') ADVANCE(60);
      END_STATE();
    case 69:
      if (lookahead == 't') ADVANCE(34);
      END_STATE();
    case 70:
      if (lookahead == 't') ADVANCE(61);
      END_STATE();
    case 71:
      if (lookahead == 't') ADVANCE(55);
      END_STATE();
    case 72:
      if (lookahead == 't') ADVANCE(56);
      END_STATE();
    case 73:
      if (lookahead == 'u') ADVANCE(41);
      END_STATE();
    case 74:
      if (lookahead == 'y') ADVANCE(133);
      END_STATE();
    case 75:
      if (lookahead == 'y') ADVANCE(134);
      END_STATE();
    case 76:
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(77);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(125);
      END_STATE();
    case 77:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(125);
      END_STATE();
    case 78:
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(118);
      END_STATE();
    case 79:
      if (lookahead != 0 &&
          lookahead != '\r') ADVANCE(128);
      if (lookahead == '\r') ADVANCE(130);
      END_STATE();
    case 80:
      if (eof) ADVANCE(85);
      if (lookahead == '\n') SKIP(0)
      END_STATE();
    case 81:
      if (eof) ADVANCE(85);
      if (lookahead == '\n') SKIP(0)
      if (lookahead == '\r') SKIP(80)
      END_STATE();
    case 82:
      if (eof) ADVANCE(85);
      if (lookahead == '\n') SKIP(84)
      END_STATE();
    case 83:
      if (eof) ADVANCE(85);
      if (lookahead == '\n') SKIP(84)
      if (lookahead == '\r') SKIP(82)
      END_STATE();
    case 84:
      if (eof) ADVANCE(85);
      if (lookahead == '!') ADVANCE(104);
      if (lookahead == '"') ADVANCE(140);
      if (lookahead == '&') ADVANCE(106);
      if (lookahead == '\'') ADVANCE(139);
      if (lookahead == '(') ADVANCE(112);
      if (lookahead == ')') ADVANCE(113);
      if (lookahead == '*') ADVANCE(91);
      if (lookahead == '+') ADVANCE(110);
      if (lookahead == ',') ADVANCE(87);
      if (lookahead == '-') ADVANCE(103);
      if (lookahead == '.') ADVANCE(131);
      if (lookahead == '/') ADVANCE(111);
      if (lookahead == '0') ADVANCE(114);
      if (lookahead == '<') ADVANCE(99);
      if (lookahead == '=') ADVANCE(11);
      if (lookahead == '>') ADVANCE(95);
      if (lookahead == '?') ADVANCE(94);
      if (lookahead == '[') ADVANCE(89);
      if (lookahead == '\\') SKIP(83)
      if (lookahead == ']') ADVANCE(92);
      if (lookahead == 'a') ADVANCE(166);
      if (lookahead == 'f') ADVANCE(160);
      if (lookahead == 'g') ADVANCE(177);
      if (lookahead == 'n') ADVANCE(185);
      if (lookahead == 's') ADVANCE(182);
      if (lookahead == 't') ADVANCE(188);
      if (lookahead == '{') ADVANCE(86);
      if (lookahead == '|') ADVANCE(105);
      if (lookahead == '}') ADVANCE(88);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\f' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 8203 ||
          lookahead == 8288 ||
          lookahead == 65279) SKIP(84)
      if (('1' <= lookahead && lookahead <= '9')) ADVANCE(115);
      if (sym_name_character_set_3(lookahead)) ADVANCE(190);
      END_STATE();
    case 85:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 86:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 87:
      ACCEPT_TOKEN(anon_sym_COMMA);
      END_STATE();
    case 88:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 89:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 90:
      ACCEPT_TOKEN(anon_sym_DOT_DOT);
      END_STATE();
    case 91:
      ACCEPT_TOKEN(anon_sym_STAR);
      END_STATE();
    case 92:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 93:
      ACCEPT_TOKEN(anon_sym_COLON);
      END_STATE();
    case 94:
      ACCEPT_TOKEN(anon_sym_QMARK);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(anon_sym_GT);
      END_STATE();
    case 96:
      ACCEPT_TOKEN(anon_sym_GT);
      if (lookahead == '=') ADVANCE(97);
      END_STATE();
    case 97:
      ACCEPT_TOKEN(anon_sym_GT_EQ);
      END_STATE();
    case 98:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '=') ADVANCE(102);
      END_STATE();
    case 99:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '=') ADVANCE(12);
      END_STATE();
    case 100:
      ACCEPT_TOKEN(anon_sym_LT);
      if (lookahead == '=') ADVANCE(101);
      END_STATE();
    case 101:
      ACCEPT_TOKEN(anon_sym_LT_EQ);
      END_STATE();
    case 102:
      ACCEPT_TOKEN(anon_sym_LT_EQ);
      if (lookahead == '>') ADVANCE(108);
      END_STATE();
    case 103:
      ACCEPT_TOKEN(anon_sym_DASH);
      END_STATE();
    case 104:
      ACCEPT_TOKEN(anon_sym_BANG);
      END_STATE();
    case 105:
      ACCEPT_TOKEN(anon_sym_PIPE);
      END_STATE();
    case 106:
      ACCEPT_TOKEN(anon_sym_AMP);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(anon_sym_EQ_GT);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(anon_sym_LT_EQ_GT);
      END_STATE();
    case 109:
      ACCEPT_TOKEN(anon_sym_EQ_EQ);
      END_STATE();
    case 110:
      ACCEPT_TOKEN(anon_sym_PLUS);
      END_STATE();
    case 111:
      ACCEPT_TOKEN(anon_sym_SLASH);
      if (lookahead == '*') ADVANCE(9);
      if (lookahead == '/') ADVANCE(128);
      END_STATE();
    case 112:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(123);
      if (lookahead == '_') ADVANCE(115);
      if (lookahead == 'X' ||
          lookahead == 'x') ADVANCE(78);
      if (lookahead == 'E' ||
          lookahead == 'P' ||
          lookahead == 'e' ||
          lookahead == 'p') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(115);
      END_STATE();
    case 115:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(123);
      if (lookahead == '_') ADVANCE(115);
      if (lookahead == 'E' ||
          lookahead == 'P' ||
          lookahead == 'e' ||
          lookahead == 'p') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(115);
      END_STATE();
    case 116:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(121);
      if (lookahead == '_') ADVANCE(118);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(77);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(116);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(76);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(118);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(117);
      END_STATE();
    case 117:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(121);
      if (lookahead == '_') ADVANCE(118);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(116);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(76);
      if (('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(118);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(117);
      END_STATE();
    case 118:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(121);
      if (lookahead == '_') ADVANCE(118);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(116);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(118);
      END_STATE();
    case 119:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '+' ||
          lookahead == '-') ADVANCE(77);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(119);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(120);
      if (('A' <= lookahead && lookahead <= 'F') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(122);
      END_STATE();
    case 120:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(119);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(120);
      if (('A' <= lookahead && lookahead <= 'F') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(122);
      END_STATE();
    case 121:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(119);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(122);
      END_STATE();
    case 122:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == 'E' ||
          lookahead == 'e') ADVANCE(119);
      if (lookahead == 'P' ||
          lookahead == 'p') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'F') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'f')) ADVANCE(122);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == 'E' ||
          lookahead == 'P' ||
          lookahead == 'e' ||
          lookahead == 'p') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(124);
      END_STATE();
    case 124:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == 'E' ||
          lookahead == 'P' ||
          lookahead == 'e' ||
          lookahead == 'p') ADVANCE(76);
      if (('0' <= lookahead && lookahead <= '9') ||
          lookahead == '_') ADVANCE(124);
      END_STATE();
    case 125:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(125);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(sym_comment);
      END_STATE();
    case 127:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '"') ADVANCE(128);
      if (lookahead == '\\') ADVANCE(79);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(127);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead == '\\') ADVANCE(79);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(128);
      END_STATE();
    case 129:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(145);
      END_STATE();
    case 130:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\\') ADVANCE(128);
      if (lookahead == '\\') ADVANCE(79);
      END_STATE();
    case 131:
      ACCEPT_TOKEN(anon_sym_DOT);
      END_STATE();
    case 132:
      ACCEPT_TOKEN(anon_sym_DOT);
      if (lookahead == '.') ADVANCE(90);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(anon_sym_group_DASHcardinality);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(anon_sym_feature_DASHcardinality);
      END_STATE();
    case 135:
      ACCEPT_TOKEN(anon_sym_aggregate_DASHfunction);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(anon_sym_type_DASHconstraints);
      END_STATE();
    case 137:
      ACCEPT_TOKEN(anon_sym_string_DASHconstraints);
      END_STATE();
    case 138:
      ACCEPT_TOKEN(anon_sym_numeric_DASHconstraints);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(anon_sym_DQUOTE);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(aux_sym_string_name_token1);
      if (lookahead == '*') ADVANCE(143);
      if (lookahead == '/') ADVANCE(127);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(145);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(aux_sym_string_name_token1);
      if (lookahead == '*') ADVANCE(142);
      if (lookahead == '/') ADVANCE(129);
      if (lookahead == '\n' ||
          lookahead == '"' ||
          lookahead == '\\') ADVANCE(9);
      if (lookahead != 0) ADVANCE(143);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(aux_sym_string_name_token1);
      if (lookahead == '*') ADVANCE(142);
      if (lookahead == '\n' ||
          lookahead == '"' ||
          lookahead == '\\') ADVANCE(9);
      if (lookahead != 0) ADVANCE(143);
      END_STATE();
    case 144:
      ACCEPT_TOKEN(aux_sym_string_name_token1);
      if (lookahead == '/') ADVANCE(141);
      if (lookahead == '\t' ||
          lookahead == '\f' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 8203 ||
          lookahead == 8288 ||
          lookahead == 65279) ADVANCE(144);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(145);
      END_STATE();
    case 145:
      ACCEPT_TOKEN(aux_sym_string_name_token1);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '"' &&
          lookahead != '\\') ADVANCE(145);
      END_STATE();
    case 146:
      ACCEPT_TOKEN(sym_string_content);
      if (lookahead == '*') ADVANCE(148);
      if (lookahead == '/') ADVANCE(150);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(150);
      END_STATE();
    case 147:
      ACCEPT_TOKEN(sym_string_content);
      if (lookahead == '*') ADVANCE(147);
      if (lookahead == '/') ADVANCE(150);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(148);
      END_STATE();
    case 148:
      ACCEPT_TOKEN(sym_string_content);
      if (lookahead == '*') ADVANCE(147);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(148);
      END_STATE();
    case 149:
      ACCEPT_TOKEN(sym_string_content);
      if (lookahead == '/') ADVANCE(146);
      if (lookahead == '\t' ||
          lookahead == '\f' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 8203 ||
          lookahead == 8288 ||
          lookahead == 65279) ADVANCE(149);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(150);
      END_STATE();
    case 150:
      ACCEPT_TOKEN(sym_string_content);
      if (lookahead != 0 &&
          lookahead != '\n' &&
          lookahead != '\'' &&
          lookahead != '\\') ADVANCE(150);
      END_STATE();
    case 151:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == '-') ADVANCE(20);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 152:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == '-') ADVANCE(28);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 153:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == '-') ADVANCE(21);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 154:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == '-') ADVANCE(23);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 155:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == '-') ADVANCE(25);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 156:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == '-') ADVANCE(24);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 157:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'a') ADVANCE(183);
      if (sym_name_character_set_5(lookahead)) ADVANCE(190);
      END_STATE();
    case 158:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'a') ADVANCE(184);
      if (sym_name_character_set_5(lookahead)) ADVANCE(190);
      END_STATE();
    case 159:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'c') ADVANCE(156);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 160:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'e') ADVANCE(157);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 161:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'e') ADVANCE(151);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 162:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'e') ADVANCE(152);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 163:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'e') ADVANCE(168);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 164:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'e') ADVANCE(179);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 165:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'e') ADVANCE(155);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 166:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'g') ADVANCE(167);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 167:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'g') ADVANCE(180);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 168:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'g') ADVANCE(158);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 169:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'g') ADVANCE(154);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 170:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'i') ADVANCE(173);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 171:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'i') ADVANCE(159);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 172:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'm') ADVANCE(164);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 173:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'n') ADVANCE(169);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 174:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'o') ADVANCE(186);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 175:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'p') ADVANCE(161);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 176:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'p') ADVANCE(153);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 177:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'r') ADVANCE(174);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 178:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'r') ADVANCE(170);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 179:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'r') ADVANCE(171);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 180:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'r') ADVANCE(163);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 181:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'r') ADVANCE(165);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 182:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 't') ADVANCE(178);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 183:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 't') ADVANCE(187);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 184:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 't') ADVANCE(162);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 185:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'u') ADVANCE(172);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 186:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'u') ADVANCE(176);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 187:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'u') ADVANCE(181);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 188:
      ACCEPT_TOKEN(sym_name);
      if (lookahead == 'y') ADVANCE(175);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 189:
      ACCEPT_TOKEN(sym_name);
      if (('0' <= lookahead && lookahead <= '9') ||
          lookahead == '_') ADVANCE(189);
      if (sym_name_character_set_6(lookahead)) ADVANCE(190);
      END_STATE();
    case 190:
      ACCEPT_TOKEN(sym_name);
      if (sym_name_character_set_4(lookahead)) ADVANCE(190);
      END_STATE();
    case 191:
      ACCEPT_TOKEN(sym_int);
      END_STATE();
    case 192:
      ACCEPT_TOKEN(sym_int);
      if (('0' <= lookahead && lookahead <= '9') ||
          lookahead == '_') ADVANCE(192);
      END_STATE();
    default:
      return false;
  }
}

static bool ts_lex_keywords(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (lookahead == 'A') ADVANCE(1);
      if (lookahead == 'B') ADVANCE(2);
      if (lookahead == 'I') ADVANCE(3);
      if (lookahead == 'R') ADVANCE(4);
      if (lookahead == 'S') ADVANCE(5);
      if (lookahead == 'T') ADVANCE(6);
      if (lookahead == '\\') SKIP(7)
      if (lookahead == 'a') ADVANCE(8);
      if (lookahead == 'c') ADVANCE(9);
      if (lookahead == 'f') ADVANCE(10);
      if (lookahead == 'i') ADVANCE(11);
      if (lookahead == 'm') ADVANCE(12);
      if (lookahead == 'n') ADVANCE(13);
      if (lookahead == 'o') ADVANCE(14);
      if (lookahead == 't') ADVANCE(15);
      if (lookahead == 'v') ADVANCE(16);
      if (lookahead == '\t' ||
          lookahead == '\n' ||
          lookahead == '\f' ||
          lookahead == '\r' ||
          lookahead == ' ' ||
          lookahead == 8203 ||
          lookahead == 8288 ||
          lookahead == 65279) SKIP(0)
      END_STATE();
    case 1:
      if (lookahead == 'r') ADVANCE(17);
      END_STATE();
    case 2:
      if (lookahead == 'o') ADVANCE(18);
      END_STATE();
    case 3:
      if (lookahead == 'n') ADVANCE(19);
      END_STATE();
    case 4:
      if (lookahead == 'e') ADVANCE(20);
      END_STATE();
    case 5:
      if (lookahead == 't') ADVANCE(21);
      END_STATE();
    case 6:
      if (lookahead == 'y') ADVANCE(22);
      END_STATE();
    case 7:
      if (lookahead == '\n') SKIP(0)
      if (lookahead == '\r') SKIP(23)
      END_STATE();
    case 8:
      if (lookahead == 'l') ADVANCE(24);
      if (lookahead == 's') ADVANCE(25);
      END_STATE();
    case 9:
      if (lookahead == 'a') ADVANCE(26);
      if (lookahead == 'o') ADVANCE(27);
      END_STATE();
    case 10:
      if (lookahead == 'a') ADVANCE(28);
      if (lookahead == 'e') ADVANCE(29);
      if (lookahead == 'r') ADVANCE(30);
      END_STATE();
    case 11:
      if (lookahead == 'm') ADVANCE(31);
      if (lookahead == 'n') ADVANCE(32);
      END_STATE();
    case 12:
      if (lookahead == 'a') ADVANCE(33);
      END_STATE();
    case 13:
      if (lookahead == 'a') ADVANCE(34);
      END_STATE();
    case 14:
      if (lookahead == 'p') ADVANCE(35);
      if (lookahead == 'r') ADVANCE(36);
      END_STATE();
    case 15:
      if (lookahead == 'r') ADVANCE(37);
      END_STATE();
    case 16:
      if (lookahead == 'e') ADVANCE(38);
      END_STATE();
    case 17:
      if (lookahead == 'i') ADVANCE(39);
      END_STATE();
    case 18:
      if (lookahead == 'o') ADVANCE(40);
      END_STATE();
    case 19:
      if (lookahead == 't') ADVANCE(41);
      END_STATE();
    case 20:
      if (lookahead == 'a') ADVANCE(42);
      END_STATE();
    case 21:
      if (lookahead == 'r') ADVANCE(43);
      END_STATE();
    case 22:
      if (lookahead == 'p') ADVANCE(44);
      END_STATE();
    case 23:
      if (lookahead == '\n') SKIP(0)
      END_STATE();
    case 24:
      if (lookahead == 't') ADVANCE(45);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(anon_sym_as);
      END_STATE();
    case 26:
      if (lookahead == 'r') ADVANCE(46);
      END_STATE();
    case 27:
      if (lookahead == 'n') ADVANCE(47);
      END_STATE();
    case 28:
      if (lookahead == 'l') ADVANCE(48);
      END_STATE();
    case 29:
      if (lookahead == 'a') ADVANCE(49);
      END_STATE();
    case 30:
      if (lookahead == 'o') ADVANCE(50);
      END_STATE();
    case 31:
      if (lookahead == 'p') ADVANCE(51);
      END_STATE();
    case 32:
      if (lookahead == 'c') ADVANCE(52);
      END_STATE();
    case 33:
      if (lookahead == 'n') ADVANCE(53);
      END_STATE();
    case 34:
      if (lookahead == 'm') ADVANCE(54);
      END_STATE();
    case 35:
      if (lookahead == 't') ADVANCE(55);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(anon_sym_or);
      END_STATE();
    case 37:
      if (lookahead == 'u') ADVANCE(56);
      END_STATE();
    case 38:
      if (lookahead == 'r') ADVANCE(57);
      END_STATE();
    case 39:
      if (lookahead == 't') ADVANCE(58);
      END_STATE();
    case 40:
      if (lookahead == 'l') ADVANCE(59);
      END_STATE();
    case 41:
      if (lookahead == 'e') ADVANCE(60);
      END_STATE();
    case 42:
      if (lookahead == 'l') ADVANCE(61);
      END_STATE();
    case 43:
      if (lookahead == 'i') ADVANCE(62);
      END_STATE();
    case 44:
      if (lookahead == 'e') ADVANCE(63);
      END_STATE();
    case 45:
      if (lookahead == 'e') ADVANCE(64);
      END_STATE();
    case 46:
      if (lookahead == 'd') ADVANCE(65);
      END_STATE();
    case 47:
      if (lookahead == 's') ADVANCE(66);
      END_STATE();
    case 48:
      if (lookahead == 's') ADVANCE(67);
      END_STATE();
    case 49:
      if (lookahead == 't') ADVANCE(68);
      END_STATE();
    case 50:
      if (lookahead == 'm') ADVANCE(69);
      END_STATE();
    case 51:
      if (lookahead == 'o') ADVANCE(70);
      END_STATE();
    case 52:
      if (lookahead == 'l') ADVANCE(71);
      END_STATE();
    case 53:
      if (lookahead == 'd') ADVANCE(72);
      END_STATE();
    case 54:
      if (lookahead == 'e') ADVANCE(73);
      END_STATE();
    case 55:
      if (lookahead == 'i') ADVANCE(74);
      END_STATE();
    case 56:
      if (lookahead == 'e') ADVANCE(75);
      END_STATE();
    case 57:
      if (lookahead == 's') ADVANCE(76);
      END_STATE();
    case 58:
      if (lookahead == 'h') ADVANCE(77);
      END_STATE();
    case 59:
      if (lookahead == 'e') ADVANCE(78);
      END_STATE();
    case 60:
      if (lookahead == 'g') ADVANCE(79);
      END_STATE();
    case 61:
      ACCEPT_TOKEN(anon_sym_Real);
      END_STATE();
    case 62:
      if (lookahead == 'n') ADVANCE(80);
      END_STATE();
    case 63:
      ACCEPT_TOKEN(anon_sym_Type);
      END_STATE();
    case 64:
      if (lookahead == 'r') ADVANCE(81);
      END_STATE();
    case 65:
      if (lookahead == 'i') ADVANCE(82);
      END_STATE();
    case 66:
      if (lookahead == 't') ADVANCE(83);
      END_STATE();
    case 67:
      if (lookahead == 'e') ADVANCE(84);
      END_STATE();
    case 68:
      if (lookahead == 'u') ADVANCE(85);
      END_STATE();
    case 69:
      ACCEPT_TOKEN(anon_sym_from);
      END_STATE();
    case 70:
      if (lookahead == 'r') ADVANCE(86);
      END_STATE();
    case 71:
      if (lookahead == 'u') ADVANCE(87);
      END_STATE();
    case 72:
      if (lookahead == 'a') ADVANCE(88);
      END_STATE();
    case 73:
      if (lookahead == 's') ADVANCE(89);
      END_STATE();
    case 74:
      if (lookahead == 'o') ADVANCE(90);
      END_STATE();
    case 75:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 76:
      if (lookahead == 'i') ADVANCE(91);
      END_STATE();
    case 77:
      if (lookahead == 'm') ADVANCE(92);
      END_STATE();
    case 78:
      if (lookahead == 'a') ADVANCE(93);
      END_STATE();
    case 79:
      if (lookahead == 'e') ADVANCE(94);
      END_STATE();
    case 80:
      if (lookahead == 'g') ADVANCE(95);
      END_STATE();
    case 81:
      if (lookahead == 'n') ADVANCE(96);
      END_STATE();
    case 82:
      if (lookahead == 'n') ADVANCE(97);
      END_STATE();
    case 83:
      if (lookahead == 'r') ADVANCE(98);
      END_STATE();
    case 84:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    case 85:
      if (lookahead == 'r') ADVANCE(99);
      END_STATE();
    case 86:
      if (lookahead == 't') ADVANCE(100);
      END_STATE();
    case 87:
      if (lookahead == 'd') ADVANCE(101);
      END_STATE();
    case 88:
      if (lookahead == 't') ADVANCE(102);
      END_STATE();
    case 89:
      if (lookahead == 'p') ADVANCE(103);
      END_STATE();
    case 90:
      if (lookahead == 'n') ADVANCE(104);
      END_STATE();
    case 91:
      if (lookahead == 'o') ADVANCE(105);
      END_STATE();
    case 92:
      if (lookahead == 'e') ADVANCE(106);
      END_STATE();
    case 93:
      if (lookahead == 'n') ADVANCE(107);
      END_STATE();
    case 94:
      if (lookahead == 'r') ADVANCE(108);
      END_STATE();
    case 95:
      ACCEPT_TOKEN(anon_sym_String);
      END_STATE();
    case 96:
      if (lookahead == 'a') ADVANCE(109);
      END_STATE();
    case 97:
      if (lookahead == 'a') ADVANCE(110);
      END_STATE();
    case 98:
      if (lookahead == 'a') ADVANCE(111);
      END_STATE();
    case 99:
      if (lookahead == 'e') ADVANCE(112);
      END_STATE();
    case 100:
      if (lookahead == 's') ADVANCE(113);
      END_STATE();
    case 101:
      if (lookahead == 'e') ADVANCE(114);
      END_STATE();
    case 102:
      if (lookahead == 'o') ADVANCE(115);
      END_STATE();
    case 103:
      if (lookahead == 'a') ADVANCE(116);
      END_STATE();
    case 104:
      if (lookahead == 'a') ADVANCE(117);
      END_STATE();
    case 105:
      if (lookahead == 'n') ADVANCE(118);
      END_STATE();
    case 106:
      if (lookahead == 't') ADVANCE(119);
      END_STATE();
    case 107:
      ACCEPT_TOKEN(anon_sym_Boolean);
      END_STATE();
    case 108:
      ACCEPT_TOKEN(anon_sym_Integer);
      END_STATE();
    case 109:
      if (lookahead == 't') ADVANCE(120);
      END_STATE();
    case 110:
      if (lookahead == 'l') ADVANCE(121);
      END_STATE();
    case 111:
      if (lookahead == 'i') ADVANCE(122);
      END_STATE();
    case 112:
      if (lookahead == 's') ADVANCE(123);
      END_STATE();
    case 113:
      ACCEPT_TOKEN(sym_imports);
      END_STATE();
    case 114:
      ACCEPT_TOKEN(sym_include);
      END_STATE();
    case 115:
      if (lookahead == 'r') ADVANCE(124);
      END_STATE();
    case 116:
      if (lookahead == 'c') ADVANCE(125);
      END_STATE();
    case 117:
      if (lookahead == 'l') ADVANCE(126);
      END_STATE();
    case 118:
      if (lookahead == 'i') ADVANCE(127);
      if (lookahead == 's') ADVANCE(128);
      END_STATE();
    case 119:
      if (lookahead == 'i') ADVANCE(129);
      END_STATE();
    case 120:
      if (lookahead == 'i') ADVANCE(130);
      END_STATE();
    case 121:
      if (lookahead == 'i') ADVANCE(131);
      END_STATE();
    case 122:
      if (lookahead == 'n') ADVANCE(132);
      END_STATE();
    case 123:
      ACCEPT_TOKEN(sym_features);
      END_STATE();
    case 124:
      if (lookahead == 'y') ADVANCE(133);
      END_STATE();
    case 125:
      if (lookahead == 'e') ADVANCE(134);
      END_STATE();
    case 126:
      ACCEPT_TOKEN(anon_sym_optional);
      END_STATE();
    case 127:
      if (lookahead == 'n') ADVANCE(135);
      END_STATE();
    case 128:
      ACCEPT_TOKEN(sym_versions);
      END_STATE();
    case 129:
      if (lookahead == 'c') ADVANCE(136);
      END_STATE();
    case 130:
      if (lookahead == 'v') ADVANCE(137);
      END_STATE();
    case 131:
      if (lookahead == 't') ADVANCE(138);
      END_STATE();
    case 132:
      if (lookahead == 't') ADVANCE(139);
      END_STATE();
    case 133:
      ACCEPT_TOKEN(anon_sym_mandatory);
      END_STATE();
    case 134:
      ACCEPT_TOKEN(anon_sym_namespace);
      END_STATE();
    case 135:
      if (lookahead == 'g') ADVANCE(140);
      END_STATE();
    case 136:
      ACCEPT_TOKEN(anon_sym_Arithmetic);
      END_STATE();
    case 137:
      if (lookahead == 'e') ADVANCE(141);
      END_STATE();
    case 138:
      if (lookahead == 'y') ADVANCE(142);
      END_STATE();
    case 139:
      ACCEPT_TOKEN(anon_sym_constraint);
      if (lookahead == 's') ADVANCE(143);
      END_STATE();
    case 140:
      ACCEPT_TOKEN(anon_sym_versioning);
      END_STATE();
    case 141:
      ACCEPT_TOKEN(anon_sym_alternative);
      END_STATE();
    case 142:
      ACCEPT_TOKEN(anon_sym_cardinality);
      END_STATE();
    case 143:
      ACCEPT_TOKEN(anon_sym_constraints);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0, .external_lex_state = 1},
  [1] = {.lex_state = 84, .external_lex_state = 2},
  [2] = {.lex_state = 84, .external_lex_state = 2},
  [3] = {.lex_state = 84, .external_lex_state = 2},
  [4] = {.lex_state = 84, .external_lex_state = 3},
  [5] = {.lex_state = 84, .external_lex_state = 3},
  [6] = {.lex_state = 84, .external_lex_state = 3},
  [7] = {.lex_state = 84, .external_lex_state = 3},
  [8] = {.lex_state = 84, .external_lex_state = 3},
  [9] = {.lex_state = 84, .external_lex_state = 3},
  [10] = {.lex_state = 84, .external_lex_state = 3},
  [11] = {.lex_state = 84, .external_lex_state = 3},
  [12] = {.lex_state = 84, .external_lex_state = 3},
  [13] = {.lex_state = 84, .external_lex_state = 3},
  [14] = {.lex_state = 84, .external_lex_state = 3},
  [15] = {.lex_state = 84, .external_lex_state = 3},
  [16] = {.lex_state = 84, .external_lex_state = 3},
  [17] = {.lex_state = 84, .external_lex_state = 3},
  [18] = {.lex_state = 84, .external_lex_state = 3},
  [19] = {.lex_state = 84, .external_lex_state = 3},
  [20] = {.lex_state = 84, .external_lex_state = 3},
  [21] = {.lex_state = 84, .external_lex_state = 4},
  [22] = {.lex_state = 84, .external_lex_state = 5},
  [23] = {.lex_state = 84, .external_lex_state = 5},
  [24] = {.lex_state = 84, .external_lex_state = 4},
  [25] = {.lex_state = 84, .external_lex_state = 4},
  [26] = {.lex_state = 84, .external_lex_state = 4},
  [27] = {.lex_state = 84, .external_lex_state = 4},
  [28] = {.lex_state = 84, .external_lex_state = 5},
  [29] = {.lex_state = 84, .external_lex_state = 4},
  [30] = {.lex_state = 84, .external_lex_state = 4},
  [31] = {.lex_state = 84, .external_lex_state = 5},
  [32] = {.lex_state = 84, .external_lex_state = 5},
  [33] = {.lex_state = 84, .external_lex_state = 5},
  [34] = {.lex_state = 84, .external_lex_state = 5},
  [35] = {.lex_state = 84, .external_lex_state = 5},
  [36] = {.lex_state = 84, .external_lex_state = 5},
  [37] = {.lex_state = 84, .external_lex_state = 4},
  [38] = {.lex_state = 84, .external_lex_state = 4},
  [39] = {.lex_state = 84, .external_lex_state = 3},
  [40] = {.lex_state = 84, .external_lex_state = 2},
  [41] = {.lex_state = 84, .external_lex_state = 2},
  [42] = {.lex_state = 84, .external_lex_state = 2},
  [43] = {.lex_state = 84, .external_lex_state = 2},
  [44] = {.lex_state = 84, .external_lex_state = 2},
  [45] = {.lex_state = 84, .external_lex_state = 2},
  [46] = {.lex_state = 84, .external_lex_state = 2},
  [47] = {.lex_state = 84, .external_lex_state = 3},
  [48] = {.lex_state = 84, .external_lex_state = 3},
  [49] = {.lex_state = 84, .external_lex_state = 3},
  [50] = {.lex_state = 84, .external_lex_state = 3},
  [51] = {.lex_state = 84, .external_lex_state = 3},
  [52] = {.lex_state = 84, .external_lex_state = 3},
  [53] = {.lex_state = 84, .external_lex_state = 3},
  [54] = {.lex_state = 84, .external_lex_state = 2},
  [55] = {.lex_state = 84, .external_lex_state = 6},
  [56] = {.lex_state = 5, .external_lex_state = 7},
  [57] = {.lex_state = 5, .external_lex_state = 8},
  [58] = {.lex_state = 5, .external_lex_state = 8},
  [59] = {.lex_state = 5, .external_lex_state = 8},
  [60] = {.lex_state = 5, .external_lex_state = 8},
  [61] = {.lex_state = 5, .external_lex_state = 2},
  [62] = {.lex_state = 5, .external_lex_state = 2},
  [63] = {.lex_state = 5, .external_lex_state = 2},
  [64] = {.lex_state = 5, .external_lex_state = 7},
  [65] = {.lex_state = 5, .external_lex_state = 7},
  [66] = {.lex_state = 5, .external_lex_state = 6},
  [67] = {.lex_state = 5, .external_lex_state = 9},
  [68] = {.lex_state = 5, .external_lex_state = 9},
  [69] = {.lex_state = 5, .external_lex_state = 9},
  [70] = {.lex_state = 5, .external_lex_state = 8},
  [71] = {.lex_state = 5, .external_lex_state = 8},
  [72] = {.lex_state = 5, .external_lex_state = 9},
  [73] = {.lex_state = 5, .external_lex_state = 9},
  [74] = {.lex_state = 5, .external_lex_state = 9},
  [75] = {.lex_state = 5, .external_lex_state = 6},
  [76] = {.lex_state = 5, .external_lex_state = 9},
  [77] = {.lex_state = 5, .external_lex_state = 9},
  [78] = {.lex_state = 5, .external_lex_state = 2},
  [79] = {.lex_state = 84, .external_lex_state = 6},
  [80] = {.lex_state = 5, .external_lex_state = 6},
  [81] = {.lex_state = 5, .external_lex_state = 2},
  [82] = {.lex_state = 5, .external_lex_state = 2},
  [83] = {.lex_state = 5, .external_lex_state = 2},
  [84] = {.lex_state = 5, .external_lex_state = 2},
  [85] = {.lex_state = 5, .external_lex_state = 2},
  [86] = {.lex_state = 5, .external_lex_state = 2},
  [87] = {.lex_state = 5, .external_lex_state = 2},
  [88] = {.lex_state = 5, .external_lex_state = 2},
  [89] = {.lex_state = 5, .external_lex_state = 2},
  [90] = {.lex_state = 5, .external_lex_state = 2},
  [91] = {.lex_state = 84, .external_lex_state = 6},
  [92] = {.lex_state = 5, .external_lex_state = 2},
  [93] = {.lex_state = 5, .external_lex_state = 2},
  [94] = {.lex_state = 5, .external_lex_state = 2},
  [95] = {.lex_state = 5, .external_lex_state = 2},
  [96] = {.lex_state = 5, .external_lex_state = 2},
  [97] = {.lex_state = 5, .external_lex_state = 2},
  [98] = {.lex_state = 5, .external_lex_state = 2},
  [99] = {.lex_state = 5, .external_lex_state = 6},
  [100] = {.lex_state = 5, .external_lex_state = 2},
  [101] = {.lex_state = 5, .external_lex_state = 2},
  [102] = {.lex_state = 5, .external_lex_state = 2},
  [103] = {.lex_state = 5, .external_lex_state = 2},
  [104] = {.lex_state = 5, .external_lex_state = 2},
  [105] = {.lex_state = 5, .external_lex_state = 2},
  [106] = {.lex_state = 5, .external_lex_state = 2},
  [107] = {.lex_state = 5, .external_lex_state = 2},
  [108] = {.lex_state = 5, .external_lex_state = 2},
  [109] = {.lex_state = 5, .external_lex_state = 2},
  [110] = {.lex_state = 5, .external_lex_state = 2},
  [111] = {.lex_state = 5, .external_lex_state = 2},
  [112] = {.lex_state = 5, .external_lex_state = 2},
  [113] = {.lex_state = 5, .external_lex_state = 2},
  [114] = {.lex_state = 5, .external_lex_state = 6},
  [115] = {.lex_state = 5, .external_lex_state = 6},
  [116] = {.lex_state = 5, .external_lex_state = 6},
  [117] = {.lex_state = 5, .external_lex_state = 7},
  [118] = {.lex_state = 5, .external_lex_state = 7},
  [119] = {.lex_state = 5, .external_lex_state = 8},
  [120] = {.lex_state = 5, .external_lex_state = 8},
  [121] = {.lex_state = 5, .external_lex_state = 9},
  [122] = {.lex_state = 5, .external_lex_state = 9},
  [123] = {.lex_state = 84, .external_lex_state = 2},
  [124] = {.lex_state = 5, .external_lex_state = 6},
  [125] = {.lex_state = 5, .external_lex_state = 6},
  [126] = {.lex_state = 5, .external_lex_state = 6},
  [127] = {.lex_state = 5, .external_lex_state = 6},
  [128] = {.lex_state = 5, .external_lex_state = 6},
  [129] = {.lex_state = 84, .external_lex_state = 9},
  [130] = {.lex_state = 84, .external_lex_state = 7},
  [131] = {.lex_state = 84, .external_lex_state = 7},
  [132] = {.lex_state = 84, .external_lex_state = 8},
  [133] = {.lex_state = 5, .external_lex_state = 6},
  [134] = {.lex_state = 84, .external_lex_state = 9},
  [135] = {.lex_state = 84, .external_lex_state = 8},
  [136] = {.lex_state = 84, .external_lex_state = 9},
  [137] = {.lex_state = 84, .external_lex_state = 9},
  [138] = {.lex_state = 84, .external_lex_state = 7},
  [139] = {.lex_state = 84, .external_lex_state = 8},
  [140] = {.lex_state = 84, .external_lex_state = 8},
  [141] = {.lex_state = 5, .external_lex_state = 6},
  [142] = {.lex_state = 84, .external_lex_state = 7},
  [143] = {.lex_state = 84, .external_lex_state = 7},
  [144] = {.lex_state = 84, .external_lex_state = 9},
  [145] = {.lex_state = 84, .external_lex_state = 8},
  [146] = {.lex_state = 84, .external_lex_state = 8},
  [147] = {.lex_state = 5, .external_lex_state = 6},
  [148] = {.lex_state = 84, .external_lex_state = 8},
  [149] = {.lex_state = 84, .external_lex_state = 9},
  [150] = {.lex_state = 84, .external_lex_state = 9},
  [151] = {.lex_state = 5, .external_lex_state = 6},
  [152] = {.lex_state = 84, .external_lex_state = 9},
  [153] = {.lex_state = 5, .external_lex_state = 6},
  [154] = {.lex_state = 5, .external_lex_state = 6},
  [155] = {.lex_state = 5, .external_lex_state = 6},
  [156] = {.lex_state = 5, .external_lex_state = 6},
  [157] = {.lex_state = 5, .external_lex_state = 6},
  [158] = {.lex_state = 84, .external_lex_state = 9},
  [159] = {.lex_state = 5, .external_lex_state = 6},
  [160] = {.lex_state = 84, .external_lex_state = 8},
  [161] = {.lex_state = 5, .external_lex_state = 6},
  [162] = {.lex_state = 84, .external_lex_state = 9},
  [163] = {.lex_state = 84, .external_lex_state = 8},
  [164] = {.lex_state = 5, .external_lex_state = 6},
  [165] = {.lex_state = 5, .external_lex_state = 6},
  [166] = {.lex_state = 5, .external_lex_state = 6},
  [167] = {.lex_state = 84, .external_lex_state = 9},
  [168] = {.lex_state = 5, .external_lex_state = 6},
  [169] = {.lex_state = 5, .external_lex_state = 6},
  [170] = {.lex_state = 5, .external_lex_state = 6},
  [171] = {.lex_state = 5, .external_lex_state = 6},
  [172] = {.lex_state = 5, .external_lex_state = 6},
  [173] = {.lex_state = 5, .external_lex_state = 6},
  [174] = {.lex_state = 84, .external_lex_state = 9},
  [175] = {.lex_state = 84, .external_lex_state = 7},
  [176] = {.lex_state = 5, .external_lex_state = 6},
  [177] = {.lex_state = 5, .external_lex_state = 6},
  [178] = {.lex_state = 5, .external_lex_state = 6},
  [179] = {.lex_state = 84, .external_lex_state = 8},
  [180] = {.lex_state = 84, .external_lex_state = 7},
  [181] = {.lex_state = 84, .external_lex_state = 8},
  [182] = {.lex_state = 84, .external_lex_state = 7},
  [183] = {.lex_state = 84, .external_lex_state = 8},
  [184] = {.lex_state = 84, .external_lex_state = 7},
  [185] = {.lex_state = 84, .external_lex_state = 9},
  [186] = {.lex_state = 84, .external_lex_state = 7},
  [187] = {.lex_state = 84, .external_lex_state = 9},
  [188] = {.lex_state = 84, .external_lex_state = 8},
  [189] = {.lex_state = 84, .external_lex_state = 8},
  [190] = {.lex_state = 84, .external_lex_state = 9},
  [191] = {.lex_state = 84, .external_lex_state = 8},
  [192] = {.lex_state = 84, .external_lex_state = 8},
  [193] = {.lex_state = 84, .external_lex_state = 8},
  [194] = {.lex_state = 84, .external_lex_state = 8},
  [195] = {.lex_state = 84, .external_lex_state = 9},
  [196] = {.lex_state = 84, .external_lex_state = 9},
  [197] = {.lex_state = 84, .external_lex_state = 9},
  [198] = {.lex_state = 84, .external_lex_state = 8},
  [199] = {.lex_state = 84, .external_lex_state = 8},
  [200] = {.lex_state = 84, .external_lex_state = 8},
  [201] = {.lex_state = 84, .external_lex_state = 8},
  [202] = {.lex_state = 84, .external_lex_state = 8},
  [203] = {.lex_state = 84, .external_lex_state = 8},
  [204] = {.lex_state = 84, .external_lex_state = 8},
  [205] = {.lex_state = 84, .external_lex_state = 8},
  [206] = {.lex_state = 84, .external_lex_state = 8},
  [207] = {.lex_state = 84, .external_lex_state = 9},
  [208] = {.lex_state = 84, .external_lex_state = 7},
  [209] = {.lex_state = 84, .external_lex_state = 7},
  [210] = {.lex_state = 84, .external_lex_state = 8},
  [211] = {.lex_state = 84, .external_lex_state = 7},
  [212] = {.lex_state = 84, .external_lex_state = 9},
  [213] = {.lex_state = 84, .external_lex_state = 9},
  [214] = {.lex_state = 84, .external_lex_state = 9},
  [215] = {.lex_state = 84, .external_lex_state = 7},
  [216] = {.lex_state = 84, .external_lex_state = 9},
  [217] = {.lex_state = 84, .external_lex_state = 9},
  [218] = {.lex_state = 84, .external_lex_state = 9},
  [219] = {.lex_state = 84, .external_lex_state = 9},
  [220] = {.lex_state = 84, .external_lex_state = 9},
  [221] = {.lex_state = 84, .external_lex_state = 9},
  [222] = {.lex_state = 84, .external_lex_state = 7},
  [223] = {.lex_state = 84, .external_lex_state = 9},
  [224] = {.lex_state = 84, .external_lex_state = 9},
  [225] = {.lex_state = 84, .external_lex_state = 7},
  [226] = {.lex_state = 84, .external_lex_state = 7},
  [227] = {.lex_state = 84, .external_lex_state = 7},
  [228] = {.lex_state = 84, .external_lex_state = 7},
  [229] = {.lex_state = 84, .external_lex_state = 7},
  [230] = {.lex_state = 84, .external_lex_state = 9},
  [231] = {.lex_state = 84, .external_lex_state = 7},
  [232] = {.lex_state = 84, .external_lex_state = 7},
  [233] = {.lex_state = 84, .external_lex_state = 7},
  [234] = {.lex_state = 84, .external_lex_state = 7},
  [235] = {.lex_state = 84, .external_lex_state = 8},
  [236] = {.lex_state = 84, .external_lex_state = 8},
  [237] = {.lex_state = 84, .external_lex_state = 7},
  [238] = {.lex_state = 84, .external_lex_state = 7},
  [239] = {.lex_state = 84, .external_lex_state = 9},
  [240] = {.lex_state = 84, .external_lex_state = 7},
  [241] = {.lex_state = 5, .external_lex_state = 7},
  [242] = {.lex_state = 5, .external_lex_state = 7},
  [243] = {.lex_state = 84, .external_lex_state = 9},
  [244] = {.lex_state = 5, .external_lex_state = 7},
  [245] = {.lex_state = 5, .external_lex_state = 7},
  [246] = {.lex_state = 5, .external_lex_state = 7},
  [247] = {.lex_state = 5, .external_lex_state = 7},
  [248] = {.lex_state = 5, .external_lex_state = 7},
  [249] = {.lex_state = 5, .external_lex_state = 7},
  [250] = {.lex_state = 5, .external_lex_state = 7},
  [251] = {.lex_state = 5, .external_lex_state = 7},
  [252] = {.lex_state = 84, .external_lex_state = 9},
  [253] = {.lex_state = 5, .external_lex_state = 7},
  [254] = {.lex_state = 84, .external_lex_state = 9},
  [255] = {.lex_state = 5, .external_lex_state = 7},
  [256] = {.lex_state = 84, .external_lex_state = 9},
  [257] = {.lex_state = 5, .external_lex_state = 2},
  [258] = {.lex_state = 5, .external_lex_state = 6},
  [259] = {.lex_state = 5, .external_lex_state = 6},
  [260] = {.lex_state = 5, .external_lex_state = 6},
  [261] = {.lex_state = 6, .external_lex_state = 2},
  [262] = {.lex_state = 5, .external_lex_state = 2},
  [263] = {.lex_state = 6, .external_lex_state = 2},
  [264] = {.lex_state = 5, .external_lex_state = 2},
  [265] = {.lex_state = 5, .external_lex_state = 2},
  [266] = {.lex_state = 6, .external_lex_state = 2},
  [267] = {.lex_state = 5, .external_lex_state = 2},
  [268] = {.lex_state = 5, .external_lex_state = 2},
  [269] = {.lex_state = 6, .external_lex_state = 2},
  [270] = {.lex_state = 6, .external_lex_state = 2},
  [271] = {.lex_state = 6, .external_lex_state = 2},
  [272] = {.lex_state = 6, .external_lex_state = 2},
  [273] = {.lex_state = 6, .external_lex_state = 2},
  [274] = {.lex_state = 5, .external_lex_state = 2},
  [275] = {.lex_state = 5, .external_lex_state = 2},
  [276] = {.lex_state = 5, .external_lex_state = 6},
  [277] = {.lex_state = 5, .external_lex_state = 2},
  [278] = {.lex_state = 5, .external_lex_state = 6},
  [279] = {.lex_state = 5, .external_lex_state = 2},
  [280] = {.lex_state = 5, .external_lex_state = 6},
  [281] = {.lex_state = 5, .external_lex_state = 2},
  [282] = {.lex_state = 5, .external_lex_state = 6},
  [283] = {.lex_state = 5, .external_lex_state = 2},
  [284] = {.lex_state = 5, .external_lex_state = 6},
  [285] = {.lex_state = 5, .external_lex_state = 2},
  [286] = {.lex_state = 5, .external_lex_state = 6},
  [287] = {.lex_state = 5, .external_lex_state = 6},
  [288] = {.lex_state = 5, .external_lex_state = 6},
  [289] = {.lex_state = 5, .external_lex_state = 6},
  [290] = {.lex_state = 5, .external_lex_state = 6},
  [291] = {.lex_state = 5, .external_lex_state = 6},
  [292] = {.lex_state = 5, .external_lex_state = 6},
  [293] = {.lex_state = 5, .external_lex_state = 6},
  [294] = {.lex_state = 5, .external_lex_state = 6},
  [295] = {.lex_state = 5, .external_lex_state = 6},
  [296] = {.lex_state = 5, .external_lex_state = 6},
  [297] = {.lex_state = 0, .external_lex_state = 8},
  [298] = {.lex_state = 0, .external_lex_state = 9},
  [299] = {.lex_state = 5, .external_lex_state = 6},
  [300] = {.lex_state = 5, .external_lex_state = 2},
  [301] = {.lex_state = 0, .external_lex_state = 8},
  [302] = {.lex_state = 0, .external_lex_state = 7},
  [303] = {.lex_state = 0, .external_lex_state = 8},
  [304] = {.lex_state = 0, .external_lex_state = 2},
  [305] = {.lex_state = 0, .external_lex_state = 7},
  [306] = {.lex_state = 5, .external_lex_state = 6},
  [307] = {.lex_state = 0, .external_lex_state = 9},
  [308] = {.lex_state = 0, .external_lex_state = 7},
  [309] = {.lex_state = 0, .external_lex_state = 7},
  [310] = {.lex_state = 0, .external_lex_state = 8},
  [311] = {.lex_state = 84, .external_lex_state = 2},
  [312] = {.lex_state = 5, .external_lex_state = 6},
  [313] = {.lex_state = 5, .external_lex_state = 6},
  [314] = {.lex_state = 5, .external_lex_state = 6},
  [315] = {.lex_state = 0, .external_lex_state = 7},
  [316] = {.lex_state = 0, .external_lex_state = 9},
  [317] = {.lex_state = 0, .external_lex_state = 7},
  [318] = {.lex_state = 0, .external_lex_state = 7},
  [319] = {.lex_state = 0, .external_lex_state = 8},
  [320] = {.lex_state = 84, .external_lex_state = 2},
  [321] = {.lex_state = 0, .external_lex_state = 8},
  [322] = {.lex_state = 5, .external_lex_state = 6},
  [323] = {.lex_state = 0, .external_lex_state = 6},
  [324] = {.lex_state = 0, .external_lex_state = 7},
  [325] = {.lex_state = 5, .external_lex_state = 6},
  [326] = {.lex_state = 0, .external_lex_state = 9},
  [327] = {.lex_state = 0, .external_lex_state = 8},
  [328] = {.lex_state = 0, .external_lex_state = 9},
  [329] = {.lex_state = 0, .external_lex_state = 6},
  [330] = {.lex_state = 84, .external_lex_state = 2},
  [331] = {.lex_state = 0, .external_lex_state = 7},
  [332] = {.lex_state = 0, .external_lex_state = 2},
  [333] = {.lex_state = 0, .external_lex_state = 2},
  [334] = {.lex_state = 0, .external_lex_state = 7},
  [335] = {.lex_state = 0, .external_lex_state = 8},
  [336] = {.lex_state = 0, .external_lex_state = 7},
  [337] = {.lex_state = 0, .external_lex_state = 8},
  [338] = {.lex_state = 0, .external_lex_state = 8},
  [339] = {.lex_state = 6, .external_lex_state = 2},
  [340] = {.lex_state = 0, .external_lex_state = 7},
  [341] = {.lex_state = 0, .external_lex_state = 2},
  [342] = {.lex_state = 0, .external_lex_state = 2},
  [343] = {.lex_state = 0, .external_lex_state = 2},
  [344] = {.lex_state = 0, .external_lex_state = 8},
  [345] = {.lex_state = 84, .external_lex_state = 2},
  [346] = {.lex_state = 0, .external_lex_state = 8},
  [347] = {.lex_state = 6, .external_lex_state = 2},
  [348] = {.lex_state = 0, .external_lex_state = 2},
  [349] = {.lex_state = 0, .external_lex_state = 7},
  [350] = {.lex_state = 0, .external_lex_state = 8},
  [351] = {.lex_state = 0, .external_lex_state = 8},
  [352] = {.lex_state = 0, .external_lex_state = 8},
  [353] = {.lex_state = 0, .external_lex_state = 7},
  [354] = {.lex_state = 0, .external_lex_state = 7},
  [355] = {.lex_state = 0, .external_lex_state = 7},
  [356] = {.lex_state = 0, .external_lex_state = 8},
  [357] = {.lex_state = 0, .external_lex_state = 8},
  [358] = {.lex_state = 0, .external_lex_state = 2},
  [359] = {.lex_state = 0, .external_lex_state = 8},
  [360] = {.lex_state = 0, .external_lex_state = 8},
  [361] = {.lex_state = 0, .external_lex_state = 8},
  [362] = {.lex_state = 0, .external_lex_state = 2},
  [363] = {.lex_state = 0, .external_lex_state = 7},
  [364] = {.lex_state = 0, .external_lex_state = 2},
  [365] = {.lex_state = 0, .external_lex_state = 8},
  [366] = {.lex_state = 84, .external_lex_state = 2},
  [367] = {.lex_state = 0, .external_lex_state = 7},
  [368] = {.lex_state = 0, .external_lex_state = 8},
  [369] = {.lex_state = 0, .external_lex_state = 2},
  [370] = {.lex_state = 0, .external_lex_state = 2},
  [371] = {.lex_state = 0, .external_lex_state = 8},
  [372] = {.lex_state = 0, .external_lex_state = 7},
  [373] = {.lex_state = 84, .external_lex_state = 2},
  [374] = {.lex_state = 0, .external_lex_state = 2},
  [375] = {.lex_state = 0, .external_lex_state = 7},
  [376] = {.lex_state = 0, .external_lex_state = 2},
  [377] = {.lex_state = 0, .external_lex_state = 2},
  [378] = {.lex_state = 0, .external_lex_state = 2},
  [379] = {.lex_state = 0, .external_lex_state = 8},
  [380] = {.lex_state = 0, .external_lex_state = 2},
  [381] = {.lex_state = 0, .external_lex_state = 2},
  [382] = {.lex_state = 0, .external_lex_state = 7},
  [383] = {.lex_state = 0, .external_lex_state = 2},
  [384] = {.lex_state = 0, .external_lex_state = 2},
  [385] = {.lex_state = 0, .external_lex_state = 2},
  [386] = {.lex_state = 0, .external_lex_state = 2},
  [387] = {.lex_state = 6, .external_lex_state = 8},
  [388] = {.lex_state = 0, .external_lex_state = 7},
  [389] = {.lex_state = 0, .external_lex_state = 2},
  [390] = {.lex_state = 0, .external_lex_state = 2},
  [391] = {.lex_state = 0, .external_lex_state = 2},
  [392] = {.lex_state = 0, .external_lex_state = 2},
  [393] = {.lex_state = 0, .external_lex_state = 2},
  [394] = {.lex_state = 0, .external_lex_state = 7},
  [395] = {.lex_state = 0, .external_lex_state = 7},
  [396] = {.lex_state = 0, .external_lex_state = 8},
  [397] = {.lex_state = 0, .external_lex_state = 8},
  [398] = {.lex_state = 0, .external_lex_state = 2},
  [399] = {.lex_state = 0, .external_lex_state = 2},
  [400] = {.lex_state = 0, .external_lex_state = 2},
  [401] = {.lex_state = 149, .external_lex_state = 2},
  [402] = {.lex_state = 144, .external_lex_state = 2},
  [403] = {.lex_state = 0, .external_lex_state = 8},
  [404] = {.lex_state = 0, .external_lex_state = 8},
  [405] = {.lex_state = 0, .external_lex_state = 2},
  [406] = {.lex_state = 0, .external_lex_state = 2},
  [407] = {.lex_state = 0, .external_lex_state = 8},
  [408] = {.lex_state = 0, .external_lex_state = 8},
  [409] = {.lex_state = 0, .external_lex_state = 8},
  [410] = {.lex_state = 0, .external_lex_state = 8},
  [411] = {.lex_state = 0, .external_lex_state = 2},
  [412] = {.lex_state = 149, .external_lex_state = 2},
  [413] = {.lex_state = 149, .external_lex_state = 2},
  [414] = {.lex_state = 144, .external_lex_state = 2},
  [415] = {.lex_state = 0, .external_lex_state = 2},
  [416] = {.lex_state = 0, .external_lex_state = 8},
  [417] = {.lex_state = 0, .external_lex_state = 8},
  [418] = {.lex_state = 0, .external_lex_state = 8},
  [419] = {.lex_state = 0, .external_lex_state = 8},
  [420] = {.lex_state = 0, .external_lex_state = 8},
  [421] = {.lex_state = 0, .external_lex_state = 8},
  [422] = {.lex_state = 0, .external_lex_state = 8},
  [423] = {.lex_state = 149, .external_lex_state = 2},
  [424] = {.lex_state = 144, .external_lex_state = 2},
  [425] = {.lex_state = 0, .external_lex_state = 8},
  [426] = {.lex_state = 0, .external_lex_state = 2},
  [427] = {.lex_state = 0, .external_lex_state = 2},
  [428] = {.lex_state = 0, .external_lex_state = 2},
  [429] = {.lex_state = 0, .external_lex_state = 2},
  [430] = {.lex_state = 0, .external_lex_state = 2},
  [431] = {.lex_state = 0, .external_lex_state = 8},
  [432] = {.lex_state = 149, .external_lex_state = 2},
  [433] = {.lex_state = 144, .external_lex_state = 2},
  [434] = {.lex_state = 0, .external_lex_state = 2},
  [435] = {.lex_state = 0, .external_lex_state = 2},
  [436] = {.lex_state = 0, .external_lex_state = 2},
  [437] = {.lex_state = 0, .external_lex_state = 8},
  [438] = {.lex_state = 0, .external_lex_state = 2},
  [439] = {.lex_state = 144, .external_lex_state = 2},
  [440] = {.lex_state = 0, .external_lex_state = 8},
};

enum {
  ts_external_token__indent = 0,
  ts_external_token__dedent = 1,
  ts_external_token__newline = 2,
  ts_external_token_comment = 3,
  ts_external_token_RPAREN = 4,
  ts_external_token_RBRACK = 5,
  ts_external_token_RBRACE = 6,
};

static const TSSymbol ts_external_scanner_symbol_map[EXTERNAL_TOKEN_COUNT] = {
  [ts_external_token__indent] = sym__indent,
  [ts_external_token__dedent] = sym__dedent,
  [ts_external_token__newline] = sym__newline,
  [ts_external_token_comment] = sym_comment,
  [ts_external_token_RPAREN] = anon_sym_RPAREN,
  [ts_external_token_RBRACK] = anon_sym_RBRACK,
  [ts_external_token_RBRACE] = anon_sym_RBRACE,
};

static const bool ts_external_scanner_states[10][EXTERNAL_TOKEN_COUNT] = {
  [1] = {
    [ts_external_token__indent] = true,
    [ts_external_token__dedent] = true,
    [ts_external_token__newline] = true,
    [ts_external_token_comment] = true,
    [ts_external_token_RPAREN] = true,
    [ts_external_token_RBRACK] = true,
    [ts_external_token_RBRACE] = true,
  },
  [2] = {
    [ts_external_token_comment] = true,
  },
  [3] = {
    [ts_external_token__dedent] = true,
    [ts_external_token_comment] = true,
  },
  [4] = {
    [ts_external_token__indent] = true,
    [ts_external_token__dedent] = true,
    [ts_external_token_comment] = true,
  },
  [5] = {
    [ts_external_token__indent] = true,
    [ts_external_token_comment] = true,
  },
  [6] = {
    [ts_external_token__newline] = true,
    [ts_external_token_comment] = true,
  },
  [7] = {
    [ts_external_token_comment] = true,
    [ts_external_token_RBRACE] = true,
  },
  [8] = {
    [ts_external_token_comment] = true,
    [ts_external_token_RBRACK] = true,
  },
  [9] = {
    [ts_external_token_comment] = true,
    [ts_external_token_RPAREN] = true,
  },
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_name] = ACTIONS(1),
    [anon_sym_cardinality] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_as] = ACTIONS(1),
    [anon_sym_namespace] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_DOT_DOT] = ACTIONS(1),
    [anon_sym_STAR] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_constraint] = ACTIONS(1),
    [anon_sym_constraints] = ACTIONS(1),
    [anon_sym_from] = ACTIONS(1),
    [anon_sym_COLON] = ACTIONS(1),
    [anon_sym_QMARK] = ACTIONS(1),
    [anon_sym_GT] = ACTIONS(1),
    [anon_sym_GT_EQ] = ACTIONS(1),
    [anon_sym_LT] = ACTIONS(1),
    [anon_sym_LT_EQ] = ACTIONS(1),
    [anon_sym_DASH] = ACTIONS(1),
    [sym_versions] = ACTIONS(1),
    [anon_sym_BANG] = ACTIONS(1),
    [anon_sym_PIPE] = ACTIONS(1),
    [anon_sym_AMP] = ACTIONS(1),
    [anon_sym_EQ_GT] = ACTIONS(1),
    [anon_sym_LT_EQ_GT] = ACTIONS(1),
    [anon_sym_EQ_EQ] = ACTIONS(1),
    [anon_sym_PLUS] = ACTIONS(1),
    [anon_sym_SLASH] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [sym_comment] = ACTIONS(3),
    [anon_sym_DOT] = ACTIONS(1),
    [anon_sym_or] = ACTIONS(1),
    [anon_sym_alternative] = ACTIONS(1),
    [anon_sym_mandatory] = ACTIONS(1),
    [anon_sym_optional] = ACTIONS(1),
    [anon_sym_Boolean] = ACTIONS(1),
    [anon_sym_Arithmetic] = ACTIONS(1),
    [anon_sym_Type] = ACTIONS(1),
    [anon_sym_group_DASHcardinality] = ACTIONS(1),
    [anon_sym_feature_DASHcardinality] = ACTIONS(1),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(1),
    [anon_sym_type_DASHconstraints] = ACTIONS(1),
    [anon_sym_string_DASHconstraints] = ACTIONS(1),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(1),
    [anon_sym_versioning] = ACTIONS(1),
    [anon_sym_Real] = ACTIONS(1),
    [anon_sym_Integer] = ACTIONS(1),
    [anon_sym_String] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [anon_sym_DQUOTE] = ACTIONS(1),
    [sym_imports] = ACTIONS(1),
    [sym_features] = ACTIONS(1),
    [sym_include] = ACTIONS(1),
    [sym_int] = ACTIONS(1),
    [sym__indent] = ACTIONS(1),
    [sym__dedent] = ACTIONS(1),
    [sym__newline] = ACTIONS(1),
  },
  [1] = {
    [sym_source_file] = STATE(400),
    [sym_blk] = STATE(2),
    [sym__header] = STATE(291),
    [sym_typed_feature] = STATE(291),
    [sym_ref] = STATE(291),
    [sym_namespace] = STATE(291),
    [sym_incomplete_namespace] = STATE(291),
    [sym_incomplete_ref] = STATE(291),
    [sym_cardinality] = STATE(291),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(291),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(291),
    [sym_group_mode] = STATE(291),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(291),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(21),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(21),
    [sym_features] = ACTIONS(21),
    [sym_include] = ACTIONS(21),
  },
  [2] = {
    [sym_blk] = STATE(3),
    [sym__header] = STATE(291),
    [sym_typed_feature] = STATE(291),
    [sym_ref] = STATE(291),
    [sym_namespace] = STATE(291),
    [sym_incomplete_namespace] = STATE(291),
    [sym_incomplete_ref] = STATE(291),
    [sym_cardinality] = STATE(291),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(291),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(291),
    [sym_group_mode] = STATE(291),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(291),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(3),
    [ts_builtin_sym_end] = ACTIONS(45),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(21),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(21),
    [sym_features] = ACTIONS(21),
    [sym_include] = ACTIONS(21),
  },
  [3] = {
    [sym_blk] = STATE(3),
    [sym__header] = STATE(291),
    [sym_typed_feature] = STATE(291),
    [sym_ref] = STATE(291),
    [sym_namespace] = STATE(291),
    [sym_incomplete_namespace] = STATE(291),
    [sym_incomplete_ref] = STATE(291),
    [sym_cardinality] = STATE(291),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(291),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(291),
    [sym_group_mode] = STATE(291),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(291),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(3),
    [ts_builtin_sym_end] = ACTIONS(47),
    [sym_name] = ACTIONS(49),
    [anon_sym_namespace] = ACTIONS(52),
    [anon_sym_LBRACK] = ACTIONS(55),
    [anon_sym_STAR] = ACTIONS(58),
    [anon_sym_constraints] = ACTIONS(61),
    [anon_sym_from] = ACTIONS(64),
    [anon_sym_QMARK] = ACTIONS(67),
    [sym_versions] = ACTIONS(70),
    [anon_sym_BANG] = ACTIONS(73),
    [anon_sym_LPAREN] = ACTIONS(76),
    [anon_sym_true] = ACTIONS(79),
    [anon_sym_false] = ACTIONS(79),
    [sym_number] = ACTIONS(82),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(85),
    [anon_sym_alternative] = ACTIONS(85),
    [anon_sym_mandatory] = ACTIONS(85),
    [anon_sym_optional] = ACTIONS(85),
    [anon_sym_Boolean] = ACTIONS(88),
    [anon_sym_Arithmetic] = ACTIONS(91),
    [anon_sym_Type] = ACTIONS(91),
    [anon_sym_group_DASHcardinality] = ACTIONS(58),
    [anon_sym_feature_DASHcardinality] = ACTIONS(58),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(58),
    [anon_sym_type_DASHconstraints] = ACTIONS(58),
    [anon_sym_string_DASHconstraints] = ACTIONS(58),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(58),
    [anon_sym_versioning] = ACTIONS(94),
    [anon_sym_Real] = ACTIONS(97),
    [anon_sym_Integer] = ACTIONS(97),
    [anon_sym_String] = ACTIONS(97),
    [anon_sym_SQUOTE] = ACTIONS(100),
    [anon_sym_DQUOTE] = ACTIONS(103),
    [sym_imports] = ACTIONS(70),
    [sym_features] = ACTIONS(70),
    [sym_include] = ACTIONS(70),
  },
  [4] = {
    [sym_blk] = STATE(6),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(6),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(108),
  },
  [5] = {
    [sym_blk] = STATE(7),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(7),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(110),
  },
  [6] = {
    [sym_blk] = STATE(12),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(12),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(112),
  },
  [7] = {
    [sym_blk] = STATE(12),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(12),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(114),
  },
  [8] = {
    [sym_blk] = STATE(10),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(10),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(116),
  },
  [9] = {
    [sym_blk] = STATE(11),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(11),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(118),
  },
  [10] = {
    [sym_blk] = STATE(12),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(12),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(120),
  },
  [11] = {
    [sym_blk] = STATE(12),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(12),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(122),
  },
  [12] = {
    [sym_blk] = STATE(12),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(12),
    [sym_name] = ACTIONS(49),
    [anon_sym_namespace] = ACTIONS(52),
    [anon_sym_LBRACK] = ACTIONS(55),
    [anon_sym_STAR] = ACTIONS(58),
    [anon_sym_constraints] = ACTIONS(61),
    [anon_sym_from] = ACTIONS(64),
    [anon_sym_QMARK] = ACTIONS(67),
    [sym_versions] = ACTIONS(124),
    [anon_sym_BANG] = ACTIONS(73),
    [anon_sym_LPAREN] = ACTIONS(76),
    [anon_sym_true] = ACTIONS(79),
    [anon_sym_false] = ACTIONS(79),
    [sym_number] = ACTIONS(82),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(85),
    [anon_sym_alternative] = ACTIONS(85),
    [anon_sym_mandatory] = ACTIONS(85),
    [anon_sym_optional] = ACTIONS(85),
    [anon_sym_Boolean] = ACTIONS(88),
    [anon_sym_Arithmetic] = ACTIONS(91),
    [anon_sym_Type] = ACTIONS(91),
    [anon_sym_group_DASHcardinality] = ACTIONS(58),
    [anon_sym_feature_DASHcardinality] = ACTIONS(58),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(58),
    [anon_sym_type_DASHconstraints] = ACTIONS(58),
    [anon_sym_string_DASHconstraints] = ACTIONS(58),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(58),
    [anon_sym_versioning] = ACTIONS(94),
    [anon_sym_Real] = ACTIONS(97),
    [anon_sym_Integer] = ACTIONS(97),
    [anon_sym_String] = ACTIONS(97),
    [anon_sym_SQUOTE] = ACTIONS(100),
    [anon_sym_DQUOTE] = ACTIONS(103),
    [sym_imports] = ACTIONS(124),
    [sym_features] = ACTIONS(124),
    [sym_include] = ACTIONS(124),
    [sym__dedent] = ACTIONS(47),
  },
  [13] = {
    [sym_blk] = STATE(15),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(15),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(127),
  },
  [14] = {
    [sym_blk] = STATE(16),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(16),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(129),
  },
  [15] = {
    [sym_blk] = STATE(12),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(12),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(131),
  },
  [16] = {
    [sym_blk] = STATE(12),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(12),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(133),
  },
  [17] = {
    [sym_blk] = STATE(19),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(19),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(135),
  },
  [18] = {
    [sym_blk] = STATE(20),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(20),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(137),
  },
  [19] = {
    [sym_blk] = STATE(12),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(12),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(139),
  },
  [20] = {
    [sym_blk] = STATE(12),
    [sym__header] = STATE(290),
    [sym_typed_feature] = STATE(290),
    [sym_ref] = STATE(290),
    [sym_namespace] = STATE(290),
    [sym_incomplete_namespace] = STATE(290),
    [sym_incomplete_ref] = STATE(290),
    [sym_cardinality] = STATE(290),
    [sym__expr] = STATE(161),
    [sym_version_line] = STATE(290),
    [sym_versioned_ref] = STATE(165),
    [sym_unary_expr] = STATE(165),
    [sym_binary_expr] = STATE(165),
    [sym_nested_expr] = STATE(165),
    [sym_function] = STATE(165),
    [sym_bool] = STATE(165),
    [sym_path] = STATE(133),
    [sym_lang_lvl] = STATE(290),
    [sym_group_mode] = STATE(290),
    [sym_major_lvl] = STATE(284),
    [sym_minor_lvl] = STATE(284),
    [sym_type] = STATE(285),
    [sym_string] = STATE(141),
    [sym_string_name] = STATE(116),
    [sym_constraints] = STATE(290),
    [sym__any_name] = STATE(66),
    [aux_sym_source_file_repeat1] = STATE(12),
    [sym_name] = ACTIONS(7),
    [anon_sym_namespace] = ACTIONS(9),
    [anon_sym_LBRACK] = ACTIONS(11),
    [anon_sym_STAR] = ACTIONS(13),
    [anon_sym_constraints] = ACTIONS(15),
    [anon_sym_from] = ACTIONS(17),
    [anon_sym_QMARK] = ACTIONS(19),
    [sym_versions] = ACTIONS(106),
    [anon_sym_BANG] = ACTIONS(23),
    [anon_sym_LPAREN] = ACTIONS(25),
    [anon_sym_true] = ACTIONS(27),
    [anon_sym_false] = ACTIONS(27),
    [sym_number] = ACTIONS(29),
    [sym_comment] = ACTIONS(3),
    [anon_sym_or] = ACTIONS(31),
    [anon_sym_alternative] = ACTIONS(31),
    [anon_sym_mandatory] = ACTIONS(31),
    [anon_sym_optional] = ACTIONS(31),
    [anon_sym_Boolean] = ACTIONS(33),
    [anon_sym_Arithmetic] = ACTIONS(35),
    [anon_sym_Type] = ACTIONS(35),
    [anon_sym_group_DASHcardinality] = ACTIONS(13),
    [anon_sym_feature_DASHcardinality] = ACTIONS(13),
    [anon_sym_aggregate_DASHfunction] = ACTIONS(13),
    [anon_sym_type_DASHconstraints] = ACTIONS(13),
    [anon_sym_string_DASHconstraints] = ACTIONS(13),
    [anon_sym_numeric_DASHconstraints] = ACTIONS(13),
    [anon_sym_versioning] = ACTIONS(37),
    [anon_sym_Real] = ACTIONS(39),
    [anon_sym_Integer] = ACTIONS(39),
    [anon_sym_String] = ACTIONS(39),
    [anon_sym_SQUOTE] = ACTIONS(41),
    [anon_sym_DQUOTE] = ACTIONS(43),
    [sym_imports] = ACTIONS(106),
    [sym_features] = ACTIONS(106),
    [sym_include] = ACTIONS(106),
    [sym__dedent] = ACTIONS(141),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(145), 16,
      sym__indent,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(143), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [45] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(147), 16,
      sym__indent,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(149), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [90] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(151), 16,
      sym__indent,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(153), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [135] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(159), 1,
      sym__indent,
    ACTIONS(157), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(155), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [182] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(165), 1,
      sym__indent,
    ACTIONS(163), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(161), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [229] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(151), 16,
      sym__indent,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(153), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [274] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(147), 16,
      sym__indent,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(149), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [319] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(171), 1,
      sym__indent,
    ACTIONS(167), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(169), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [366] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(175), 16,
      sym__indent,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(173), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [411] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(179), 16,
      sym__indent,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(177), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [456] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(185), 1,
      sym__indent,
    ACTIONS(181), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(183), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [503] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(145), 16,
      sym__indent,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(143), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [548] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(175), 16,
      sym__indent,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(173), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [593] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(187), 1,
      sym__indent,
    ACTIONS(157), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(155), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [640] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(189), 1,
      sym__indent,
    ACTIONS(163), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(161), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [687] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(179), 16,
      sym__indent,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(177), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [732] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(191), 1,
      sym__indent,
    ACTIONS(167), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(169), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [779] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(193), 1,
      sym__indent,
    ACTIONS(181), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(183), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [826] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(197), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(195), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [870] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(199), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(201), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [914] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(203), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(205), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [958] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(207), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(209), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1002] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(211), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(213), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1046] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(215), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(217), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1090] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(219), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(221), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1134] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(223), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(225), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1178] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(199), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(201), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1222] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(203), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(205), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1266] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(207), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(209), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1310] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(211), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(213), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1354] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(215), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(217), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1398] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(219), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(221), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1442] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(223), 15,
      sym__dedent,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(225), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1486] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(197), 15,
      ts_builtin_sym_end,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_BANG,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
    ACTIONS(195), 21,
      anon_sym_namespace,
      anon_sym_constraints,
      anon_sym_from,
      sym_versions,
      anon_sym_true,
      anon_sym_false,
      anon_sym_or,
      anon_sym_alternative,
      anon_sym_mandatory,
      anon_sym_optional,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
      anon_sym_versioning,
      anon_sym_Real,
      anon_sym_Integer,
      anon_sym_String,
      sym_imports,
      sym_features,
      sym_include,
      sym_name,
  [1530] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(37), 1,
      anon_sym_versioning,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(227), 1,
      sym_name,
    ACTIONS(233), 1,
      anon_sym_from,
    STATE(116), 1,
      sym_string_name,
    STATE(128), 1,
      sym__any_name,
    STATE(292), 2,
      sym_major_lvl,
      sym_minor_lvl,
    ACTIONS(35), 3,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
    ACTIONS(229), 4,
      anon_sym_cardinality,
      anon_sym_as,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(13), 7,
      anon_sym_STAR,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
    ACTIONS(231), 11,
      sym__newline,
      anon_sym_LBRACE,
      anon_sym_LBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [1589] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      sym_name,
    ACTIONS(237), 1,
      anon_sym_LBRACE,
    ACTIONS(241), 1,
      anon_sym_LBRACK,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(245), 1,
      anon_sym_QMARK,
    ACTIONS(247), 1,
      anon_sym_BANG,
    ACTIONS(249), 1,
      anon_sym_LPAREN,
    ACTIONS(253), 1,
      sym_number,
    ACTIONS(255), 1,
      anon_sym_SQUOTE,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    STATE(64), 1,
      sym_string_name,
    STATE(138), 1,
      sym__any_name,
    STATE(175), 1,
      sym_path,
    STATE(234), 1,
      sym__expr,
    ACTIONS(239), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
    ACTIONS(251), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(355), 3,
      sym_attributes,
      sym__value,
      sym_vector,
    STATE(228), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [1657] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(261), 1,
      anon_sym_LBRACE,
    ACTIONS(263), 1,
      anon_sym_LBRACK,
    ACTIONS(265), 1,
      anon_sym_RBRACK,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(210), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(379), 3,
      sym_attributes,
      sym__value,
      sym_vector,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [1724] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(261), 1,
      anon_sym_LBRACE,
    ACTIONS(263), 1,
      anon_sym_LBRACK,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    ACTIONS(283), 1,
      anon_sym_RBRACK,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(210), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(379), 3,
      sym_attributes,
      sym__value,
      sym_vector,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [1791] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(261), 1,
      anon_sym_LBRACE,
    ACTIONS(263), 1,
      anon_sym_LBRACK,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    ACTIONS(285), 1,
      anon_sym_RBRACK,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(210), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(379), 3,
      sym_attributes,
      sym__value,
      sym_vector,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [1858] = 19,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(261), 1,
      anon_sym_LBRACE,
    ACTIONS(263), 1,
      anon_sym_LBRACK,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    ACTIONS(287), 1,
      anon_sym_RBRACK,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(210), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(379), 3,
      sym_attributes,
      sym__value,
      sym_vector,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [1925] = 18,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(261), 1,
      anon_sym_LBRACE,
    ACTIONS(263), 1,
      anon_sym_LBRACK,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(210), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(301), 3,
      sym_attributes,
      sym__value,
      sym_vector,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [1989] = 18,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(261), 1,
      anon_sym_LBRACE,
    ACTIONS(263), 1,
      anon_sym_LBRACK,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(210), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(310), 3,
      sym_attributes,
      sym__value,
      sym_vector,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2053] = 18,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(261), 1,
      anon_sym_LBRACE,
    ACTIONS(263), 1,
      anon_sym_LBRACK,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(210), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(379), 3,
      sym_attributes,
      sym__value,
      sym_vector,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2117] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(289), 6,
      anon_sym_from,
      anon_sym_LT,
      anon_sym_SLASH,
      anon_sym_true,
      anon_sym_false,
      sym_name,
    ACTIONS(291), 20,
      anon_sym_LBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_DOT,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
  [2151] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(293), 6,
      anon_sym_from,
      anon_sym_LT,
      anon_sym_SLASH,
      anon_sym_true,
      anon_sym_false,
      sym_name,
    ACTIONS(295), 20,
      anon_sym_LBRACE,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_QMARK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_BANG,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_LPAREN,
      sym_number,
      anon_sym_DOT,
      anon_sym_SQUOTE,
      anon_sym_DQUOTE,
  [2185] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(299), 1,
      anon_sym_cardinality,
    ACTIONS(307), 1,
      anon_sym_DOT,
    ACTIONS(309), 1,
      anon_sym_DQUOTE,
    STATE(124), 1,
      aux_sym_path_repeat1,
    STATE(288), 1,
      aux_sym_lang_lvl_repeat1,
    ACTIONS(297), 2,
      anon_sym_from,
      sym_name,
    ACTIONS(301), 2,
      sym__newline,
      anon_sym_LBRACE,
    ACTIONS(303), 3,
      anon_sym_as,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(305), 10,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [2229] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(321), 1,
      anon_sym_RPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(218), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2285] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    ACTIONS(331), 1,
      anon_sym_RPAREN,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(218), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2341] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    ACTIONS(333), 1,
      anon_sym_RPAREN,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(218), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2397] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    ACTIONS(335), 1,
      anon_sym_RBRACK,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(183), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2453] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    ACTIONS(337), 1,
      anon_sym_RBRACK,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(183), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2509] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    ACTIONS(339), 1,
      anon_sym_RPAREN,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(218), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2565] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    ACTIONS(341), 1,
      anon_sym_RPAREN,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(218), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2621] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    ACTIONS(343), 1,
      anon_sym_RPAREN,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(218), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2677] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(345), 1,
      anon_sym_SQUOTE,
    STATE(332), 1,
      sym_string,
    ACTIONS(289), 6,
      anon_sym_cardinality,
      anon_sym_as,
      anon_sym_from,
      anon_sym_LT,
      anon_sym_SLASH,
      sym_name,
    ACTIONS(291), 14,
      sym__newline,
      anon_sym_LBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
      anon_sym_DQUOTE,
  [2711] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    ACTIONS(347), 1,
      anon_sym_RPAREN,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(218), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2767] = 16,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    ACTIONS(349), 1,
      anon_sym_RPAREN,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(218), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2823] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(181), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [2876] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(37), 1,
      anon_sym_versioning,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    ACTIONS(351), 1,
      sym_name,
    ACTIONS(353), 1,
      anon_sym_cardinality,
    STATE(116), 1,
      sym_string_name,
    STATE(294), 1,
      sym__any_name,
    ACTIONS(355), 2,
      sym__newline,
      anon_sym_LBRACE,
    STATE(292), 2,
      sym_major_lvl,
      sym_minor_lvl,
    ACTIONS(35), 3,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
    ACTIONS(13), 7,
      anon_sym_STAR,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
  [2923] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(361), 1,
      anon_sym_LPAREN,
    ACTIONS(357), 6,
      anon_sym_cardinality,
      anon_sym_as,
      anon_sym_from,
      anon_sym_LT,
      anon_sym_SLASH,
      sym_name,
    ACTIONS(359), 14,
      sym__newline,
      anon_sym_LBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
      anon_sym_DQUOTE,
  [2954] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_name,
    ACTIONS(19), 1,
      anon_sym_QMARK,
    ACTIONS(23), 1,
      anon_sym_BANG,
    ACTIONS(25), 1,
      anon_sym_LPAREN,
    ACTIONS(29), 1,
      sym_number,
    ACTIONS(41), 1,
      anon_sym_SQUOTE,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    STATE(116), 1,
      sym_string_name,
    STATE(127), 1,
      sym__any_name,
    STATE(151), 1,
      sym_path,
    STATE(171), 1,
      sym__expr,
    ACTIONS(27), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(165), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3007] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_name,
    ACTIONS(19), 1,
      anon_sym_QMARK,
    ACTIONS(23), 1,
      anon_sym_BANG,
    ACTIONS(25), 1,
      anon_sym_LPAREN,
    ACTIONS(29), 1,
      sym_number,
    ACTIONS(41), 1,
      anon_sym_SQUOTE,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    STATE(116), 1,
      sym_string_name,
    STATE(127), 1,
      sym__any_name,
    STATE(151), 1,
      sym_path,
    STATE(172), 1,
      sym__expr,
    ACTIONS(27), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(165), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3060] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_name,
    ACTIONS(19), 1,
      anon_sym_QMARK,
    ACTIONS(23), 1,
      anon_sym_BANG,
    ACTIONS(25), 1,
      anon_sym_LPAREN,
    ACTIONS(29), 1,
      sym_number,
    ACTIONS(41), 1,
      anon_sym_SQUOTE,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    STATE(116), 1,
      sym_string_name,
    STATE(127), 1,
      sym__any_name,
    STATE(151), 1,
      sym_path,
    STATE(173), 1,
      sym__expr,
    ACTIONS(27), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(165), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3113] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      sym_name,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(245), 1,
      anon_sym_QMARK,
    ACTIONS(247), 1,
      anon_sym_BANG,
    ACTIONS(249), 1,
      anon_sym_LPAREN,
    ACTIONS(253), 1,
      sym_number,
    ACTIONS(255), 1,
      anon_sym_SQUOTE,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    STATE(64), 1,
      sym_string_name,
    STATE(138), 1,
      sym__any_name,
    STATE(175), 1,
      sym_path,
    STATE(180), 1,
      sym__expr,
    ACTIONS(251), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(228), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3166] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      sym_name,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(245), 1,
      anon_sym_QMARK,
    ACTIONS(247), 1,
      anon_sym_BANG,
    ACTIONS(249), 1,
      anon_sym_LPAREN,
    ACTIONS(253), 1,
      sym_number,
    ACTIONS(255), 1,
      anon_sym_SQUOTE,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    STATE(64), 1,
      sym_string_name,
    STATE(138), 1,
      sym__any_name,
    STATE(175), 1,
      sym_path,
    STATE(182), 1,
      sym__expr,
    ACTIONS(251), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(228), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3219] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      sym_name,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(245), 1,
      anon_sym_QMARK,
    ACTIONS(247), 1,
      anon_sym_BANG,
    ACTIONS(249), 1,
      anon_sym_LPAREN,
    ACTIONS(253), 1,
      sym_number,
    ACTIONS(255), 1,
      anon_sym_SQUOTE,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    STATE(64), 1,
      sym_string_name,
    STATE(138), 1,
      sym__any_name,
    STATE(175), 1,
      sym_path,
    STATE(240), 1,
      sym__expr,
    ACTIONS(251), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(228), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3272] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      sym_name,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(245), 1,
      anon_sym_QMARK,
    ACTIONS(247), 1,
      anon_sym_BANG,
    ACTIONS(249), 1,
      anon_sym_LPAREN,
    ACTIONS(253), 1,
      sym_number,
    ACTIONS(255), 1,
      anon_sym_SQUOTE,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    STATE(64), 1,
      sym_string_name,
    STATE(138), 1,
      sym__any_name,
    STATE(175), 1,
      sym_path,
    STATE(237), 1,
      sym__expr,
    ACTIONS(251), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(228), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3325] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      sym_name,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(245), 1,
      anon_sym_QMARK,
    ACTIONS(247), 1,
      anon_sym_BANG,
    ACTIONS(249), 1,
      anon_sym_LPAREN,
    ACTIONS(253), 1,
      sym_number,
    ACTIONS(255), 1,
      anon_sym_SQUOTE,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    STATE(64), 1,
      sym_string_name,
    STATE(138), 1,
      sym__any_name,
    STATE(175), 1,
      sym_path,
    STATE(225), 1,
      sym__expr,
    ACTIONS(251), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(228), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3378] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(218), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3431] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(162), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3484] = 12,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(37), 1,
      anon_sym_versioning,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    ACTIONS(351), 1,
      sym_name,
    ACTIONS(363), 1,
      anon_sym_cardinality,
    STATE(116), 1,
      sym_string_name,
    STATE(294), 1,
      sym__any_name,
    ACTIONS(365), 2,
      sym__newline,
      anon_sym_LBRACE,
    STATE(292), 2,
      sym_major_lvl,
      sym_minor_lvl,
    ACTIONS(35), 3,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
    ACTIONS(13), 7,
      anon_sym_STAR,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
  [3531] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(183), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3584] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(191), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3637] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(192), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3690] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(193), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3743] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(194), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3796] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_name,
    ACTIONS(19), 1,
      anon_sym_QMARK,
    ACTIONS(23), 1,
      anon_sym_BANG,
    ACTIONS(25), 1,
      anon_sym_LPAREN,
    ACTIONS(29), 1,
      sym_number,
    ACTIONS(41), 1,
      anon_sym_SQUOTE,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    STATE(116), 1,
      sym_string_name,
    STATE(127), 1,
      sym__any_name,
    STATE(151), 1,
      sym_path,
    STATE(178), 1,
      sym__expr,
    ACTIONS(27), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(165), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3849] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(230), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3902] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    ACTIONS(367), 1,
      sym_name,
    STATE(116), 1,
      sym_string_name,
    STATE(126), 1,
      sym__any_name,
    ACTIONS(369), 4,
      anon_sym_cardinality,
      anon_sym_as,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(371), 12,
      sym__newline,
      anon_sym_LBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [3941] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(190), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [3994] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(7), 1,
      sym_name,
    ACTIONS(19), 1,
      anon_sym_QMARK,
    ACTIONS(23), 1,
      anon_sym_BANG,
    ACTIONS(25), 1,
      anon_sym_LPAREN,
    ACTIONS(29), 1,
      sym_number,
    ACTIONS(41), 1,
      anon_sym_SQUOTE,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    STATE(116), 1,
      sym_string_name,
    STATE(127), 1,
      sym__any_name,
    STATE(151), 1,
      sym_path,
    STATE(170), 1,
      sym__expr,
    ACTIONS(27), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(165), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4047] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(195), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4100] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(196), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4153] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(235), 1,
      sym_name,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(245), 1,
      anon_sym_QMARK,
    ACTIONS(247), 1,
      anon_sym_BANG,
    ACTIONS(249), 1,
      anon_sym_LPAREN,
    ACTIONS(253), 1,
      sym_number,
    ACTIONS(255), 1,
      anon_sym_SQUOTE,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    STATE(64), 1,
      sym_string_name,
    STATE(138), 1,
      sym__any_name,
    STATE(175), 1,
      sym_path,
    STATE(232), 1,
      sym__expr,
    ACTIONS(251), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(228), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4206] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(197), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4259] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(252), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4312] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(167), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4365] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(256), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4418] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(254), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4471] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(152), 1,
      sym__expr,
    STATE(158), 1,
      sym_path,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4524] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(243), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4577] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(311), 1,
      sym_name,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(315), 1,
      anon_sym_QMARK,
    ACTIONS(317), 1,
      anon_sym_BANG,
    ACTIONS(319), 1,
      anon_sym_LPAREN,
    ACTIONS(325), 1,
      sym_number,
    ACTIONS(327), 1,
      anon_sym_SQUOTE,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    STATE(134), 1,
      sym__any_name,
    STATE(144), 1,
      sym_string_name,
    STATE(158), 1,
      sym_path,
    STATE(174), 1,
      sym__expr,
    ACTIONS(323), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(217), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4630] = 15,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(259), 1,
      sym_name,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(269), 1,
      anon_sym_QMARK,
    ACTIONS(271), 1,
      anon_sym_BANG,
    ACTIONS(273), 1,
      anon_sym_LPAREN,
    ACTIONS(277), 1,
      sym_number,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    STATE(139), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    STATE(160), 1,
      sym_path,
    STATE(163), 1,
      sym__expr,
    ACTIONS(275), 2,
      anon_sym_true,
      anon_sym_false,
    STATE(236), 7,
      sym_versioned_ref,
      sym_unary_expr,
      sym_binary_expr,
      sym_nested_expr,
      sym_function,
      sym_bool,
      sym_string,
  [4683] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(293), 6,
      anon_sym_cardinality,
      anon_sym_as,
      anon_sym_from,
      anon_sym_LT,
      anon_sym_SLASH,
      sym_name,
    ACTIONS(295), 14,
      sym__newline,
      anon_sym_LBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
      anon_sym_DQUOTE,
  [4711] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    ACTIONS(367), 1,
      sym_name,
    STATE(116), 1,
      sym_string_name,
    STATE(126), 1,
      sym__any_name,
    ACTIONS(229), 3,
      anon_sym_cardinality,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(231), 12,
      sym__newline,
      anon_sym_LBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [4749] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(289), 6,
      anon_sym_cardinality,
      anon_sym_as,
      anon_sym_from,
      anon_sym_LT,
      anon_sym_SLASH,
      sym_name,
    ACTIONS(291), 14,
      sym__newline,
      anon_sym_LBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
      anon_sym_DQUOTE,
  [4777] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(373), 1,
      sym_name,
    STATE(64), 1,
      sym_string_name,
    STATE(143), 1,
      sym__any_name,
    ACTIONS(229), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(231), 12,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [4814] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(373), 1,
      sym_name,
    STATE(64), 1,
      sym_string_name,
    STATE(143), 1,
      sym__any_name,
    ACTIONS(369), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(371), 12,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [4851] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    ACTIONS(375), 1,
      sym_name,
    STATE(146), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    ACTIONS(369), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(371), 12,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [4888] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    ACTIONS(375), 1,
      sym_name,
    STATE(146), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
    ACTIONS(229), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(231), 12,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [4925] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    ACTIONS(377), 1,
      sym_name,
    STATE(144), 1,
      sym_string_name,
    STATE(149), 1,
      sym__any_name,
    ACTIONS(229), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(231), 12,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [4962] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    ACTIONS(377), 1,
      sym_name,
    STATE(144), 1,
      sym_string_name,
    STATE(149), 1,
      sym__any_name,
    ACTIONS(369), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(371), 12,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [4999] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(37), 1,
      anon_sym_versioning,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    ACTIONS(351), 1,
      sym_name,
    STATE(116), 1,
      sym_string_name,
    STATE(294), 1,
      sym__any_name,
    STATE(292), 2,
      sym_major_lvl,
      sym_minor_lvl,
    ACTIONS(35), 3,
      anon_sym_Boolean,
      anon_sym_Arithmetic,
      anon_sym_Type,
    ACTIONS(13), 7,
      anon_sym_STAR,
      anon_sym_group_DASHcardinality,
      anon_sym_feature_DASHcardinality,
      anon_sym_aggregate_DASHfunction,
      anon_sym_type_DASHconstraints,
      anon_sym_string_DASHconstraints,
      anon_sym_numeric_DASHconstraints,
  [5039] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(383), 1,
      anon_sym_DOT,
    STATE(125), 1,
      aux_sym_path_repeat1,
    ACTIONS(381), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(379), 14,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_as,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5069] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(389), 1,
      anon_sym_DOT,
    STATE(125), 1,
      aux_sym_path_repeat1,
    ACTIONS(387), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(385), 14,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_as,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5099] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(387), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(385), 15,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_as,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
  [5124] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(392), 1,
      anon_sym_DOT,
    STATE(124), 1,
      aux_sym_path_repeat1,
    ACTIONS(303), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(305), 13,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5153] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(387), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(385), 15,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_as,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
  [5178] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(394), 1,
      anon_sym_LPAREN,
    ACTIONS(357), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(359), 13,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
      anon_sym_DOT,
  [5204] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(396), 1,
      anon_sym_DOT,
    STATE(130), 1,
      aux_sym_path_repeat1,
    ACTIONS(387), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(385), 12,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5232] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(399), 1,
      anon_sym_LPAREN,
    ACTIONS(357), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(359), 13,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
  [5258] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(401), 1,
      anon_sym_DOT,
    STATE(140), 1,
      aux_sym_path_repeat1,
    ACTIONS(381), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(379), 12,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5286] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(405), 1,
      anon_sym_as,
    ACTIONS(407), 1,
      anon_sym_LBRACK,
    ACTIONS(411), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(403), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
    ACTIONS(409), 9,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5316] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(413), 1,
      anon_sym_DOT,
    STATE(136), 1,
      aux_sym_path_repeat1,
    ACTIONS(303), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(305), 12,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [5344] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(415), 1,
      anon_sym_LPAREN,
    ACTIONS(357), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(359), 13,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
  [5370] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(417), 1,
      anon_sym_DOT,
    STATE(137), 1,
      aux_sym_path_repeat1,
    ACTIONS(381), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(379), 12,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [5398] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(419), 1,
      anon_sym_DOT,
    STATE(137), 1,
      aux_sym_path_repeat1,
    ACTIONS(387), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(385), 12,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [5426] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(422), 1,
      anon_sym_DOT,
    STATE(142), 1,
      aux_sym_path_repeat1,
    ACTIONS(303), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(305), 12,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5454] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(424), 1,
      anon_sym_DOT,
    STATE(132), 1,
      aux_sym_path_repeat1,
    ACTIONS(303), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(305), 12,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5482] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(426), 1,
      anon_sym_DOT,
    STATE(140), 1,
      aux_sym_path_repeat1,
    ACTIONS(387), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(385), 12,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5510] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 1,
      anon_sym_COMMA,
    STATE(276), 1,
      aux_sym_version_line_repeat2,
    ACTIONS(411), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(429), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
    ACTIONS(409), 9,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5540] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(433), 1,
      anon_sym_DOT,
    STATE(130), 1,
      aux_sym_path_repeat1,
    ACTIONS(381), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(379), 12,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5568] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(387), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(385), 13,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
  [5591] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(289), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(291), 13,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
      anon_sym_DOT,
  [5614] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(293), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(295), 13,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
  [5637] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(387), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(385), 13,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
  [5660] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(437), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(435), 13,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5683] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(289), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(291), 13,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_DOT,
  [5706] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(387), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(385), 13,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
      anon_sym_DOT,
  [5729] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(293), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(295), 13,
      anon_sym_COMMA,
      anon_sym_LBRACK,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
      anon_sym_DOT,
  [5752] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(407), 1,
      anon_sym_LBRACK,
    ACTIONS(411), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(409), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5777] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(439), 1,
      anon_sym_COMMA,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(453), 1,
      anon_sym_RPAREN,
    STATE(307), 1,
      aux_sym_function_repeat1,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(447), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(449), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [5813] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(457), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(455), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5835] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(461), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(459), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5857] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(465), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(463), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5879] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(469), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(467), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5901] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(473), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(471), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5923] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(475), 1,
      anon_sym_LBRACK,
    ACTIONS(411), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(409), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [5947] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(479), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(477), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5969] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(481), 1,
      anon_sym_LBRACK,
    ACTIONS(411), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(409), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [5993] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(489), 1,
      anon_sym_LT,
    ACTIONS(495), 1,
      anon_sym_SLASH,
    ACTIONS(487), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(491), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(493), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(483), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
    ACTIONS(485), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [6025] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(497), 1,
      anon_sym_COMMA,
    ACTIONS(499), 1,
      anon_sym_RPAREN,
    STATE(326), 1,
      aux_sym_function_repeat1,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(447), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(449), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [6061] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(501), 1,
      anon_sym_COMMA,
    ACTIONS(505), 1,
      anon_sym_RBRACK,
    ACTIONS(509), 1,
      anon_sym_LT,
    ACTIONS(515), 1,
      anon_sym_SLASH,
    STATE(327), 1,
      aux_sym_attribute_constraints_repeat1,
    ACTIONS(507), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(511), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(513), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(503), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [6097] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(519), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(517), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6119] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(411), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(409), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6141] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(523), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(521), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6163] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(525), 1,
      anon_sym_COMMA,
    ACTIONS(527), 1,
      anon_sym_RPAREN,
    STATE(328), 1,
      aux_sym_function_repeat1,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(447), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(449), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [6199] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(531), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(529), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6221] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(535), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(533), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6243] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(539), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(537), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6265] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(543), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(541), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6287] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(495), 1,
      anon_sym_SLASH,
    ACTIONS(543), 1,
      anon_sym_LT,
    ACTIONS(485), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 9,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_GT,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
  [6313] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(489), 1,
      anon_sym_LT,
    ACTIONS(495), 1,
      anon_sym_SLASH,
    ACTIONS(487), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(485), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 7,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
  [6341] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(545), 1,
      anon_sym_COMMA,
    ACTIONS(547), 1,
      anon_sym_RPAREN,
    STATE(316), 1,
      aux_sym_function_repeat1,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(447), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(449), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [6377] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(549), 1,
      anon_sym_LBRACK,
    ACTIONS(411), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(409), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6401] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(553), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(551), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6423] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(557), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(555), 12,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6445] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(489), 1,
      anon_sym_LT,
    ACTIONS(495), 1,
      anon_sym_SLASH,
    ACTIONS(487), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(491), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(485), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 5,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
  [6475] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(557), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(555), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6496] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(543), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(541), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6517] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(539), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(537), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6538] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(543), 1,
      anon_sym_LT,
    ACTIONS(561), 1,
      anon_sym_SLASH,
    ACTIONS(559), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 8,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_GT,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
  [6563] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(509), 1,
      anon_sym_LT,
    ACTIONS(515), 1,
      anon_sym_SLASH,
    ACTIONS(507), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(511), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(513), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(563), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
    ACTIONS(503), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [6594] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(519), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(517), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6615] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(457), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(455), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [6636] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(461), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(459), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6657] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(465), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(463), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [6678] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(465), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(463), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6699] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(437), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(435), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6720] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(543), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(541), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [6741] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(543), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(541), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6762] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(515), 1,
      anon_sym_SLASH,
    ACTIONS(543), 1,
      anon_sym_LT,
    ACTIONS(503), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 8,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
  [6787] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(509), 1,
      anon_sym_LT,
    ACTIONS(515), 1,
      anon_sym_SLASH,
    ACTIONS(507), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(503), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 6,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
  [6814] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(509), 1,
      anon_sym_LT,
    ACTIONS(515), 1,
      anon_sym_SLASH,
    ACTIONS(507), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(511), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(503), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 4,
      anon_sym_COMMA,
      anon_sym_RBRACK,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
  [6843] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(543), 1,
      anon_sym_LT,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 8,
      anon_sym_COMMA,
      anon_sym_GT,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_RPAREN,
  [6868] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 6,
      anon_sym_COMMA,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_RPAREN,
  [6895] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(447), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 4,
      anon_sym_COMMA,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_RPAREN,
  [6924] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(519), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(517), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6945] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(461), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(459), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6966] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(469), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(467), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [6987] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(473), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(471), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7008] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(479), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(477), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7029] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(523), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(521), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7050] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(531), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(529), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7071] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(535), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(533), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7092] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(553), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(551), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7113] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(519), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(517), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7134] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(469), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(467), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7155] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(437), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(435), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7176] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(509), 1,
      anon_sym_LT,
    ACTIONS(515), 1,
      anon_sym_SLASH,
    ACTIONS(507), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(511), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(513), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(565), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
    ACTIONS(503), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [7207] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(473), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(471), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7228] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(461), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(459), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7249] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(469), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(467), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7270] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(473), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(471), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7291] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(479), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(477), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7312] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(479), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(477), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7333] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(411), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(409), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7354] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(447), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(449), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(567), 2,
      anon_sym_COMMA,
      anon_sym_RPAREN,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [7385] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(523), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(521), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7406] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(531), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(529), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7427] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(535), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(533), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7448] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(523), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(521), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7469] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(553), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(551), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7490] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(557), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(555), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7511] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(561), 1,
      anon_sym_SLASH,
    ACTIONS(573), 1,
      anon_sym_LT,
    ACTIONS(569), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
    ACTIONS(571), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(575), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(577), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(559), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [7542] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(531), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(529), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7563] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(457), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(455), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7584] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(411), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(409), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7605] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(535), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(533), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7626] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(539), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(537), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7647] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(553), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(551), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7668] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(539), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(537), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7689] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(557), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(555), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7710] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(561), 1,
      anon_sym_SLASH,
    ACTIONS(573), 1,
      anon_sym_LT,
    ACTIONS(565), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
    ACTIONS(571), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(575), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(577), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(559), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [7741] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(457), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(455), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7762] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(411), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(409), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_RBRACK,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7783] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(561), 1,
      anon_sym_SLASH,
    ACTIONS(573), 1,
      anon_sym_LT,
    ACTIONS(571), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(575), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(559), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 4,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
  [7812] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(465), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(463), 11,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
  [7833] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(437), 2,
      anon_sym_LT,
      anon_sym_SLASH,
    ACTIONS(435), 11,
      anon_sym_COMMA,
      anon_sym_STAR,
      anon_sym_GT,
      anon_sym_DASH,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
      anon_sym_EQ_EQ,
      anon_sym_PLUS,
      anon_sym_RPAREN,
  [7854] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(561), 1,
      anon_sym_SLASH,
    ACTIONS(573), 1,
      anon_sym_LT,
    ACTIONS(571), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(559), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
    ACTIONS(541), 6,
      anon_sym_COMMA,
      anon_sym_RBRACE,
      anon_sym_PIPE,
      anon_sym_AMP,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
  [7881] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(581), 1,
      anon_sym_RBRACE,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(353), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [7915] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(587), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(353), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [7949] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(589), 1,
      anon_sym_RPAREN,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(447), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(449), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [7979] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(591), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(353), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8013] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(593), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(302), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8047] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(595), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(315), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8081] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(597), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(353), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8115] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(599), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(353), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8149] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(601), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(353), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8183] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(603), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(353), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8217] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(605), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(324), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8251] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(607), 1,
      anon_sym_RPAREN,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(447), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(449), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [8281] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(609), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(353), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8315] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(611), 1,
      anon_sym_RPAREN,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(447), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(449), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [8345] = 10,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    ACTIONS(613), 1,
      anon_sym_RBRACE,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(305), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8379] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(445), 1,
      anon_sym_LT,
    ACTIONS(451), 1,
      anon_sym_SLASH,
    ACTIONS(615), 1,
      anon_sym_RPAREN,
    ACTIONS(443), 2,
      anon_sym_GT,
      anon_sym_EQ_EQ,
    ACTIONS(447), 2,
      anon_sym_PIPE,
      anon_sym_AMP,
    ACTIONS(449), 2,
      anon_sym_EQ_GT,
      anon_sym_LT_EQ_GT,
    ACTIONS(441), 3,
      anon_sym_STAR,
      anon_sym_DASH,
      anon_sym_PLUS,
  [8409] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(579), 1,
      sym_name,
    ACTIONS(583), 1,
      anon_sym_constraint,
    ACTIONS(585), 1,
      anon_sym_constraints,
    STATE(56), 1,
      sym__any_name,
    STATE(64), 1,
      sym_string_name,
    STATE(353), 4,
      sym_attribute_constraint,
      sym_attribute_constraints,
      sym_attribute_value,
      sym__attribute,
  [8440] = 9,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    ACTIONS(617), 1,
      sym_name,
    ACTIONS(619), 1,
      anon_sym_cardinality,
    STATE(116), 1,
      sym_string_name,
    STATE(127), 1,
      sym__any_name,
    STATE(299), 1,
      sym_path,
    ACTIONS(621), 2,
      sym__newline,
      anon_sym_LBRACE,
  [8469] = 8,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    ACTIONS(623), 1,
      sym_name,
    ACTIONS(625), 1,
      anon_sym_cardinality,
    STATE(116), 1,
      sym_string_name,
    STATE(314), 1,
      sym__any_name,
    ACTIONS(627), 2,
      sym__newline,
      anon_sym_LBRACE,
  [8495] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(309), 1,
      anon_sym_DQUOTE,
    ACTIONS(629), 1,
      anon_sym_cardinality,
    ACTIONS(297), 2,
      anon_sym_from,
      sym_name,
    ACTIONS(631), 3,
      sym__newline,
      anon_sym_LBRACE,
      anon_sym_DOT,
  [8514] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(396), 1,
      sym_string,
    ACTIONS(633), 2,
      anon_sym_GT,
      anon_sym_LT,
    ACTIONS(635), 2,
      anon_sym_GT_EQ,
      anon_sym_LT_EQ,
  [8532] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(637), 1,
      sym_name,
    ACTIONS(639), 1,
      anon_sym_from,
    ACTIONS(641), 1,
      anon_sym_DQUOTE,
    STATE(330), 1,
      sym__any_name,
    STATE(373), 1,
      sym_string_name,
    STATE(435), 1,
      sym_path,
  [8554] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(371), 1,
      sym_string,
    ACTIONS(643), 2,
      anon_sym_GT,
      anon_sym_LT,
    ACTIONS(645), 2,
      anon_sym_GT_EQ,
      anon_sym_LT_EQ,
  [8572] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(637), 1,
      sym_name,
    ACTIONS(639), 1,
      anon_sym_from,
    ACTIONS(641), 1,
      anon_sym_DQUOTE,
    STATE(330), 1,
      sym__any_name,
    STATE(373), 1,
      sym_string_name,
    STATE(436), 1,
      sym_path,
  [8594] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(231), 1,
      anon_sym_LBRACK,
    ACTIONS(639), 1,
      anon_sym_from,
    ACTIONS(641), 1,
      anon_sym_DQUOTE,
    ACTIONS(647), 1,
      sym_name,
    STATE(366), 1,
      sym__any_name,
    STATE(373), 1,
      sym_string_name,
  [8616] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(359), 1,
      sym_string,
    ACTIONS(649), 2,
      anon_sym_GT,
      anon_sym_LT,
    ACTIONS(651), 2,
      anon_sym_GT_EQ,
      anon_sym_LT_EQ,
  [8634] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(371), 1,
      anon_sym_LBRACK,
    ACTIONS(639), 1,
      anon_sym_from,
    ACTIONS(641), 1,
      anon_sym_DQUOTE,
    ACTIONS(647), 1,
      sym_name,
    STATE(366), 1,
      sym__any_name,
    STATE(373), 1,
      sym_string_name,
  [8656] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(637), 1,
      sym_name,
    ACTIONS(639), 1,
      anon_sym_from,
    ACTIONS(641), 1,
      anon_sym_DQUOTE,
    STATE(330), 1,
      sym__any_name,
    STATE(373), 1,
      sym_string_name,
    STATE(428), 1,
      sym_path,
  [8678] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(337), 1,
      sym_string,
    ACTIONS(653), 2,
      anon_sym_GT,
      anon_sym_LT,
    ACTIONS(655), 2,
      anon_sym_GT_EQ,
      anon_sym_LT_EQ,
  [8696] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(338), 1,
      sym_string,
    ACTIONS(657), 2,
      anon_sym_GT,
      anon_sym_LT,
    ACTIONS(659), 2,
      anon_sym_GT_EQ,
      anon_sym_LT_EQ,
  [8714] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(356), 1,
      sym_string,
    ACTIONS(661), 2,
      anon_sym_GT,
      anon_sym_LT,
    ACTIONS(663), 2,
      anon_sym_GT_EQ,
      anon_sym_LT_EQ,
  [8732] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(357), 1,
      sym_string,
    ACTIONS(665), 2,
      anon_sym_GT,
      anon_sym_LT,
    ACTIONS(667), 2,
      anon_sym_GT_EQ,
      anon_sym_LT_EQ,
  [8750] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(368), 1,
      sym_string,
    ACTIONS(669), 2,
      anon_sym_GT,
      anon_sym_LT,
    ACTIONS(671), 2,
      anon_sym_GT_EQ,
      anon_sym_LT_EQ,
  [8768] = 7,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(637), 1,
      sym_name,
    ACTIONS(639), 1,
      anon_sym_from,
    ACTIONS(641), 1,
      anon_sym_DQUOTE,
    STATE(330), 1,
      sym__any_name,
    STATE(373), 1,
      sym_string_name,
    STATE(434), 1,
      sym_path,
  [8790] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(313), 1,
      anon_sym_from,
    ACTIONS(329), 1,
      anon_sym_DQUOTE,
    ACTIONS(377), 1,
      sym_name,
    STATE(144), 1,
      sym_string_name,
    STATE(149), 1,
      sym__any_name,
  [8809] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 1,
      anon_sym_COMMA,
    STATE(289), 1,
      aux_sym_version_line_repeat2,
    ACTIONS(673), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [8824] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(243), 1,
      anon_sym_from,
    ACTIONS(257), 1,
      anon_sym_DQUOTE,
    ACTIONS(373), 1,
      sym_name,
    STATE(64), 1,
      sym_string_name,
    STATE(143), 1,
      sym__any_name,
  [8843] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 1,
      anon_sym_COMMA,
    STATE(280), 1,
      aux_sym_version_line_repeat2,
    ACTIONS(675), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [8858] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    ACTIONS(367), 1,
      sym_name,
    STATE(116), 1,
      sym_string_name,
    STATE(126), 1,
      sym__any_name,
  [8877] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 1,
      anon_sym_COMMA,
    STATE(289), 1,
      aux_sym_version_line_repeat2,
    ACTIONS(677), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [8892] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(639), 1,
      anon_sym_from,
    ACTIONS(641), 1,
      anon_sym_DQUOTE,
    ACTIONS(647), 1,
      sym_name,
    STATE(366), 1,
      sym__any_name,
    STATE(373), 1,
      sym_string_name,
  [8911] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 1,
      anon_sym_COMMA,
    STATE(286), 1,
      aux_sym_version_line_repeat2,
    ACTIONS(679), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [8926] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(267), 1,
      anon_sym_from,
    ACTIONS(281), 1,
      anon_sym_DQUOTE,
    ACTIONS(375), 1,
      sym_name,
    STATE(146), 1,
      sym__any_name,
    STATE(148), 1,
      sym_string_name,
  [8945] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(683), 1,
      anon_sym_DOT,
    STATE(288), 1,
      aux_sym_lang_lvl_repeat1,
    ACTIONS(681), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [8960] = 6,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(43), 1,
      anon_sym_DQUOTE,
    ACTIONS(233), 1,
      anon_sym_from,
    ACTIONS(685), 1,
      sym_name,
    STATE(116), 1,
      sym_string_name,
    STATE(325), 1,
      sym__any_name,
  [8979] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(431), 1,
      anon_sym_COMMA,
    STATE(289), 1,
      aux_sym_version_line_repeat2,
    ACTIONS(687), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [8994] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(691), 1,
      anon_sym_DOT,
    STATE(287), 1,
      aux_sym_lang_lvl_repeat1,
    ACTIONS(689), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [9009] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(696), 1,
      anon_sym_DOT,
    STATE(287), 1,
      aux_sym_lang_lvl_repeat1,
    ACTIONS(694), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [9024] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(700), 1,
      anon_sym_COMMA,
    STATE(289), 1,
      aux_sym_version_line_repeat2,
    ACTIONS(698), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [9039] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(703), 1,
      anon_sym_cardinality,
    ACTIONS(705), 1,
      anon_sym_LBRACE,
    ACTIONS(707), 1,
      sym__newline,
    STATE(38), 1,
      sym_attributes,
  [9055] = 5,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(709), 1,
      anon_sym_cardinality,
    ACTIONS(711), 1,
      anon_sym_LBRACE,
    ACTIONS(713), 1,
      sym__newline,
    STATE(31), 1,
      sym_attributes,
  [9071] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(689), 4,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_DOT,
  [9081] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(715), 4,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_DOT,
  [9091] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(689), 4,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_DOT,
  [9101] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(717), 4,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_COMMA,
  [9111] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(631), 4,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
      anon_sym_DOT,
  [9121] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(719), 1,
      anon_sym_COMMA,
    ACTIONS(721), 1,
      anon_sym_RBRACK,
    STATE(321), 1,
      aux_sym_vector_repeat1,
  [9134] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(723), 1,
      anon_sym_COMMA,
    ACTIONS(726), 1,
      anon_sym_RPAREN,
    STATE(298), 1,
      aux_sym_function_repeat1,
  [9147] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(728), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [9156] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(309), 1,
      anon_sym_DQUOTE,
    ACTIONS(297), 2,
      anon_sym_from,
      sym_name,
  [9167] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(730), 1,
      anon_sym_COMMA,
    ACTIONS(732), 1,
      anon_sym_RBRACK,
    STATE(297), 1,
      aux_sym_vector_repeat1,
  [9180] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(734), 1,
      anon_sym_COMMA,
    ACTIONS(736), 1,
      anon_sym_RBRACE,
    STATE(318), 1,
      aux_sym_attributes_repeat1,
  [9193] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(738), 1,
      anon_sym_COMMA,
    ACTIONS(740), 1,
      anon_sym_RBRACK,
    STATE(321), 1,
      aux_sym_vector_repeat1,
  [9206] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(742), 1,
      anon_sym_COMMA,
    ACTIONS(745), 1,
      anon_sym_COLON,
    STATE(304), 1,
      aux_sym_version_line_repeat1,
  [9219] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(747), 1,
      anon_sym_COMMA,
    ACTIONS(749), 1,
      anon_sym_RBRACE,
    STATE(309), 1,
      aux_sym_attributes_repeat1,
  [9232] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(751), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [9241] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(753), 1,
      anon_sym_COMMA,
    ACTIONS(755), 1,
      anon_sym_RPAREN,
    STATE(298), 1,
      aux_sym_function_repeat1,
  [9254] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(757), 1,
      anon_sym_COMMA,
    ACTIONS(760), 1,
      anon_sym_RBRACE,
    STATE(308), 1,
      aux_sym_attributes_repeat1,
  [9267] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(762), 1,
      anon_sym_COMMA,
    ACTIONS(764), 1,
      anon_sym_RBRACE,
    STATE(308), 1,
      aux_sym_attributes_repeat1,
  [9280] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(766), 1,
      anon_sym_COMMA,
    ACTIONS(768), 1,
      anon_sym_RBRACK,
    STATE(303), 1,
      aux_sym_vector_repeat1,
  [9293] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(379), 1,
      anon_sym_LBRACK,
    ACTIONS(770), 1,
      anon_sym_DOT,
    STATE(320), 1,
      aux_sym_path_repeat1,
  [9306] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(772), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [9315] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(774), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [9324] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(776), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [9333] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(778), 1,
      anon_sym_COMMA,
    ACTIONS(780), 1,
      anon_sym_RBRACE,
    STATE(317), 1,
      aux_sym_attributes_repeat1,
  [9346] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(782), 1,
      anon_sym_COMMA,
    ACTIONS(784), 1,
      anon_sym_RPAREN,
    STATE(298), 1,
      aux_sym_function_repeat1,
  [9359] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(786), 1,
      anon_sym_COMMA,
    ACTIONS(788), 1,
      anon_sym_RBRACE,
    STATE(308), 1,
      aux_sym_attributes_repeat1,
  [9372] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(790), 1,
      anon_sym_COMMA,
    ACTIONS(792), 1,
      anon_sym_RBRACE,
    STATE(308), 1,
      aux_sym_attributes_repeat1,
  [9385] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(794), 1,
      anon_sym_COMMA,
    ACTIONS(797), 1,
      anon_sym_RBRACK,
    STATE(319), 1,
      aux_sym_attribute_constraints_repeat1,
  [9398] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(385), 1,
      anon_sym_LBRACK,
    ACTIONS(799), 1,
      anon_sym_DOT,
    STATE(320), 1,
      aux_sym_path_repeat1,
  [9411] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(802), 1,
      anon_sym_COMMA,
    ACTIONS(805), 1,
      anon_sym_RBRACK,
    STATE(321), 1,
      aux_sym_vector_repeat1,
  [9424] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(807), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [9433] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(705), 1,
      anon_sym_LBRACE,
    ACTIONS(809), 1,
      sym__newline,
    STATE(25), 1,
      sym_attributes,
  [9446] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(811), 1,
      anon_sym_COMMA,
    ACTIONS(813), 1,
      anon_sym_RBRACE,
    STATE(331), 1,
      aux_sym_attributes_repeat1,
  [9459] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(815), 3,
      sym__newline,
      anon_sym_cardinality,
      anon_sym_LBRACE,
  [9468] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(817), 1,
      anon_sym_COMMA,
    ACTIONS(819), 1,
      anon_sym_RPAREN,
    STATE(298), 1,
      aux_sym_function_repeat1,
  [9481] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(821), 1,
      anon_sym_COMMA,
    ACTIONS(823), 1,
      anon_sym_RBRACK,
    STATE(319), 1,
      aux_sym_attribute_constraints_repeat1,
  [9494] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(825), 1,
      anon_sym_COMMA,
    ACTIONS(827), 1,
      anon_sym_RPAREN,
    STATE(298), 1,
      aux_sym_function_repeat1,
  [9507] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(711), 1,
      anon_sym_LBRACE,
    ACTIONS(829), 1,
      sym__newline,
    STATE(35), 1,
      sym_attributes,
  [9520] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(305), 1,
      anon_sym_LBRACK,
    ACTIONS(831), 1,
      anon_sym_DOT,
    STATE(311), 1,
      aux_sym_path_repeat1,
  [9533] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(833), 1,
      anon_sym_COMMA,
    ACTIONS(835), 1,
      anon_sym_RBRACE,
    STATE(308), 1,
      aux_sym_attributes_repeat1,
  [9546] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(837), 1,
      anon_sym_COMMA,
    ACTIONS(839), 1,
      anon_sym_COLON,
    STATE(333), 1,
      aux_sym_version_line_repeat1,
  [9559] = 4,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(837), 1,
      anon_sym_COMMA,
    ACTIONS(841), 1,
      anon_sym_COLON,
    STATE(304), 1,
      aux_sym_version_line_repeat1,
  [9572] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(179), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9580] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(151), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [9588] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(843), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9596] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(845), 1,
      anon_sym_RBRACK,
    ACTIONS(847), 1,
      anon_sym_DASH,
  [9606] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(849), 1,
      anon_sym_RBRACK,
    ACTIONS(851), 1,
      anon_sym_DASH,
  [9616] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(853), 2,
      anon_sym_STAR,
      sym_int,
  [9624] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(855), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9632] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(440), 1,
      sym_string,
  [9642] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(345), 1,
      anon_sym_SQUOTE,
    STATE(364), 1,
      sym_string,
  [9652] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(435), 2,
      anon_sym_COMMA,
      anon_sym_COLON,
  [9660] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(857), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [9668] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(295), 2,
      anon_sym_LBRACK,
      anon_sym_DOT,
  [9676] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(147), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [9684] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(859), 1,
      anon_sym_STAR,
    ACTIONS(861), 1,
      sym_int,
  [9694] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(11), 1,
      anon_sym_LBRACK,
    STATE(329), 1,
      sym_cardinality,
  [9704] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(151), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9712] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(863), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [9720] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(843), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [9728] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(865), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [9736] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(760), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9744] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(865), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9752] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(867), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9760] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(869), 1,
      anon_sym_RBRACK,
    ACTIONS(871), 1,
      anon_sym_DASH,
  [9770] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(873), 1,
      anon_sym_RBRACK,
    ACTIONS(875), 1,
      anon_sym_DASH,
  [9780] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(41), 1,
      anon_sym_SQUOTE,
    STATE(278), 1,
      sym_string,
  [9790] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(877), 1,
      anon_sym_RBRACK,
    ACTIONS(879), 1,
      anon_sym_DASH,
  [9800] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(145), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [9808] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(175), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [9816] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(41), 1,
      anon_sym_SQUOTE,
    STATE(282), 1,
      sym_string,
  [9826] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(881), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9834] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(883), 2,
      anon_sym_COMMA,
      anon_sym_COLON,
  [9842] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(179), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [9850] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(385), 2,
      anon_sym_LBRACK,
      anon_sym_DOT,
  [9858] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(857), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9866] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(885), 1,
      anon_sym_RBRACK,
    ACTIONS(887), 1,
      anon_sym_DASH,
  [9876] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(420), 1,
      sym_string,
  [9886] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(410), 1,
      sym_string,
  [9896] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(889), 1,
      anon_sym_RBRACK,
    ACTIONS(891), 1,
      anon_sym_DASH,
  [9906] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(147), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9914] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(291), 2,
      anon_sym_LBRACK,
      anon_sym_DOT,
  [9922] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(11), 1,
      anon_sym_LBRACK,
    STATE(323), 1,
      sym_cardinality,
  [9932] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(863), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [9940] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(41), 1,
      anon_sym_SQUOTE,
    STATE(295), 1,
      sym_string,
  [9950] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(419), 1,
      sym_string,
  [9960] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(421), 1,
      sym_string,
  [9970] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(805), 2,
      anon_sym_COMMA,
      anon_sym_RBRACK,
  [9978] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(409), 1,
      sym_string,
  [9988] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(418), 1,
      sym_string,
  [9998] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(893), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [10006] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(403), 1,
      sym_string,
  [10016] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(404), 1,
      sym_string,
  [10026] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(407), 1,
      sym_string,
  [10036] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(408), 1,
      sym_string,
  [10046] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(895), 1,
      anon_sym_DOT_DOT,
    ACTIONS(897), 1,
      anon_sym_RBRACK,
  [10056] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(899), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [10064] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(431), 1,
      sym_string,
  [10074] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(437), 1,
      sym_string,
  [10084] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(416), 1,
      sym_string,
  [10094] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(417), 1,
      sym_string,
  [10104] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(279), 1,
      anon_sym_SQUOTE,
    STATE(425), 1,
      sym_string,
  [10114] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(145), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [10122] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(175), 2,
      anon_sym_COMMA,
      anon_sym_RBRACE,
  [10130] = 3,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(901), 1,
      anon_sym_RBRACK,
    ACTIONS(903), 1,
      anon_sym_DASH,
  [10140] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(897), 1,
      anon_sym_RBRACK,
  [10147] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(905), 1,
      anon_sym_SQUOTE,
  [10154] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(907), 1,
      anon_sym_DQUOTE,
  [10161] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(909), 1,
      ts_builtin_sym_end,
  [10168] = 2,
    ACTIONS(911), 1,
      sym_comment,
    ACTIONS(913), 1,
      sym_string_content,
  [10175] = 2,
    ACTIONS(911), 1,
      sym_comment,
    ACTIONS(915), 1,
      aux_sym_string_name_token1,
  [10182] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(917), 1,
      anon_sym_RBRACK,
  [10189] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(919), 1,
      anon_sym_RBRACK,
  [10196] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(921), 1,
      anon_sym_SQUOTE,
  [10203] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(923), 1,
      anon_sym_DQUOTE,
  [10210] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(925), 1,
      anon_sym_RBRACK,
  [10217] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(927), 1,
      anon_sym_RBRACK,
  [10224] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(929), 1,
      anon_sym_RBRACK,
  [10231] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(931), 1,
      anon_sym_RBRACK,
  [10238] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(933), 1,
      anon_sym_SQUOTE,
  [10245] = 2,
    ACTIONS(911), 1,
      sym_comment,
    ACTIONS(935), 1,
      sym_string_content,
  [10252] = 2,
    ACTIONS(911), 1,
      sym_comment,
    ACTIONS(937), 1,
      sym_string_content,
  [10259] = 2,
    ACTIONS(911), 1,
      sym_comment,
    ACTIONS(939), 1,
      aux_sym_string_name_token1,
  [10266] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(941), 1,
      anon_sym_DQUOTE,
  [10273] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(943), 1,
      anon_sym_RBRACK,
  [10280] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(945), 1,
      anon_sym_RBRACK,
  [10287] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(947), 1,
      anon_sym_RBRACK,
  [10294] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(949), 1,
      anon_sym_RBRACK,
  [10301] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(951), 1,
      anon_sym_RBRACK,
  [10308] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(953), 1,
      anon_sym_RBRACK,
  [10315] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(955), 1,
      anon_sym_RBRACK,
  [10322] = 2,
    ACTIONS(911), 1,
      sym_comment,
    ACTIONS(957), 1,
      sym_string_content,
  [10329] = 2,
    ACTIONS(911), 1,
      sym_comment,
    ACTIONS(959), 1,
      aux_sym_string_name_token1,
  [10336] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(961), 1,
      anon_sym_RBRACK,
  [10343] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(963), 1,
      anon_sym_SQUOTE,
  [10350] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(965), 1,
      anon_sym_DQUOTE,
  [10357] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(967), 1,
      anon_sym_LBRACK,
  [10364] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(969), 1,
      anon_sym_DQUOTE,
  [10371] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(971), 1,
      anon_sym_SQUOTE,
  [10378] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(973), 1,
      anon_sym_RBRACK,
  [10385] = 2,
    ACTIONS(911), 1,
      sym_comment,
    ACTIONS(975), 1,
      sym_string_content,
  [10392] = 2,
    ACTIONS(911), 1,
      sym_comment,
    ACTIONS(977), 1,
      aux_sym_string_name_token1,
  [10399] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(979), 1,
      anon_sym_LBRACK,
  [10406] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(981), 1,
      anon_sym_LBRACK,
  [10413] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(983), 1,
      anon_sym_LBRACK,
  [10420] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(985), 1,
      anon_sym_RBRACK,
  [10427] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(987), 1,
      anon_sym_LBRACK,
  [10434] = 2,
    ACTIONS(911), 1,
      sym_comment,
    ACTIONS(989), 1,
      aux_sym_string_name_token1,
  [10441] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(991), 1,
      anon_sym_RBRACK,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(21)] = 0,
  [SMALL_STATE(22)] = 45,
  [SMALL_STATE(23)] = 90,
  [SMALL_STATE(24)] = 135,
  [SMALL_STATE(25)] = 182,
  [SMALL_STATE(26)] = 229,
  [SMALL_STATE(27)] = 274,
  [SMALL_STATE(28)] = 319,
  [SMALL_STATE(29)] = 366,
  [SMALL_STATE(30)] = 411,
  [SMALL_STATE(31)] = 456,
  [SMALL_STATE(32)] = 503,
  [SMALL_STATE(33)] = 548,
  [SMALL_STATE(34)] = 593,
  [SMALL_STATE(35)] = 640,
  [SMALL_STATE(36)] = 687,
  [SMALL_STATE(37)] = 732,
  [SMALL_STATE(38)] = 779,
  [SMALL_STATE(39)] = 826,
  [SMALL_STATE(40)] = 870,
  [SMALL_STATE(41)] = 914,
  [SMALL_STATE(42)] = 958,
  [SMALL_STATE(43)] = 1002,
  [SMALL_STATE(44)] = 1046,
  [SMALL_STATE(45)] = 1090,
  [SMALL_STATE(46)] = 1134,
  [SMALL_STATE(47)] = 1178,
  [SMALL_STATE(48)] = 1222,
  [SMALL_STATE(49)] = 1266,
  [SMALL_STATE(50)] = 1310,
  [SMALL_STATE(51)] = 1354,
  [SMALL_STATE(52)] = 1398,
  [SMALL_STATE(53)] = 1442,
  [SMALL_STATE(54)] = 1486,
  [SMALL_STATE(55)] = 1530,
  [SMALL_STATE(56)] = 1589,
  [SMALL_STATE(57)] = 1657,
  [SMALL_STATE(58)] = 1724,
  [SMALL_STATE(59)] = 1791,
  [SMALL_STATE(60)] = 1858,
  [SMALL_STATE(61)] = 1925,
  [SMALL_STATE(62)] = 1989,
  [SMALL_STATE(63)] = 2053,
  [SMALL_STATE(64)] = 2117,
  [SMALL_STATE(65)] = 2151,
  [SMALL_STATE(66)] = 2185,
  [SMALL_STATE(67)] = 2229,
  [SMALL_STATE(68)] = 2285,
  [SMALL_STATE(69)] = 2341,
  [SMALL_STATE(70)] = 2397,
  [SMALL_STATE(71)] = 2453,
  [SMALL_STATE(72)] = 2509,
  [SMALL_STATE(73)] = 2565,
  [SMALL_STATE(74)] = 2621,
  [SMALL_STATE(75)] = 2677,
  [SMALL_STATE(76)] = 2711,
  [SMALL_STATE(77)] = 2767,
  [SMALL_STATE(78)] = 2823,
  [SMALL_STATE(79)] = 2876,
  [SMALL_STATE(80)] = 2923,
  [SMALL_STATE(81)] = 2954,
  [SMALL_STATE(82)] = 3007,
  [SMALL_STATE(83)] = 3060,
  [SMALL_STATE(84)] = 3113,
  [SMALL_STATE(85)] = 3166,
  [SMALL_STATE(86)] = 3219,
  [SMALL_STATE(87)] = 3272,
  [SMALL_STATE(88)] = 3325,
  [SMALL_STATE(89)] = 3378,
  [SMALL_STATE(90)] = 3431,
  [SMALL_STATE(91)] = 3484,
  [SMALL_STATE(92)] = 3531,
  [SMALL_STATE(93)] = 3584,
  [SMALL_STATE(94)] = 3637,
  [SMALL_STATE(95)] = 3690,
  [SMALL_STATE(96)] = 3743,
  [SMALL_STATE(97)] = 3796,
  [SMALL_STATE(98)] = 3849,
  [SMALL_STATE(99)] = 3902,
  [SMALL_STATE(100)] = 3941,
  [SMALL_STATE(101)] = 3994,
  [SMALL_STATE(102)] = 4047,
  [SMALL_STATE(103)] = 4100,
  [SMALL_STATE(104)] = 4153,
  [SMALL_STATE(105)] = 4206,
  [SMALL_STATE(106)] = 4259,
  [SMALL_STATE(107)] = 4312,
  [SMALL_STATE(108)] = 4365,
  [SMALL_STATE(109)] = 4418,
  [SMALL_STATE(110)] = 4471,
  [SMALL_STATE(111)] = 4524,
  [SMALL_STATE(112)] = 4577,
  [SMALL_STATE(113)] = 4630,
  [SMALL_STATE(114)] = 4683,
  [SMALL_STATE(115)] = 4711,
  [SMALL_STATE(116)] = 4749,
  [SMALL_STATE(117)] = 4777,
  [SMALL_STATE(118)] = 4814,
  [SMALL_STATE(119)] = 4851,
  [SMALL_STATE(120)] = 4888,
  [SMALL_STATE(121)] = 4925,
  [SMALL_STATE(122)] = 4962,
  [SMALL_STATE(123)] = 4999,
  [SMALL_STATE(124)] = 5039,
  [SMALL_STATE(125)] = 5069,
  [SMALL_STATE(126)] = 5099,
  [SMALL_STATE(127)] = 5124,
  [SMALL_STATE(128)] = 5153,
  [SMALL_STATE(129)] = 5178,
  [SMALL_STATE(130)] = 5204,
  [SMALL_STATE(131)] = 5232,
  [SMALL_STATE(132)] = 5258,
  [SMALL_STATE(133)] = 5286,
  [SMALL_STATE(134)] = 5316,
  [SMALL_STATE(135)] = 5344,
  [SMALL_STATE(136)] = 5370,
  [SMALL_STATE(137)] = 5398,
  [SMALL_STATE(138)] = 5426,
  [SMALL_STATE(139)] = 5454,
  [SMALL_STATE(140)] = 5482,
  [SMALL_STATE(141)] = 5510,
  [SMALL_STATE(142)] = 5540,
  [SMALL_STATE(143)] = 5568,
  [SMALL_STATE(144)] = 5591,
  [SMALL_STATE(145)] = 5614,
  [SMALL_STATE(146)] = 5637,
  [SMALL_STATE(147)] = 5660,
  [SMALL_STATE(148)] = 5683,
  [SMALL_STATE(149)] = 5706,
  [SMALL_STATE(150)] = 5729,
  [SMALL_STATE(151)] = 5752,
  [SMALL_STATE(152)] = 5777,
  [SMALL_STATE(153)] = 5813,
  [SMALL_STATE(154)] = 5835,
  [SMALL_STATE(155)] = 5857,
  [SMALL_STATE(156)] = 5879,
  [SMALL_STATE(157)] = 5901,
  [SMALL_STATE(158)] = 5923,
  [SMALL_STATE(159)] = 5947,
  [SMALL_STATE(160)] = 5969,
  [SMALL_STATE(161)] = 5993,
  [SMALL_STATE(162)] = 6025,
  [SMALL_STATE(163)] = 6061,
  [SMALL_STATE(164)] = 6097,
  [SMALL_STATE(165)] = 6119,
  [SMALL_STATE(166)] = 6141,
  [SMALL_STATE(167)] = 6163,
  [SMALL_STATE(168)] = 6199,
  [SMALL_STATE(169)] = 6221,
  [SMALL_STATE(170)] = 6243,
  [SMALL_STATE(171)] = 6265,
  [SMALL_STATE(172)] = 6287,
  [SMALL_STATE(173)] = 6313,
  [SMALL_STATE(174)] = 6341,
  [SMALL_STATE(175)] = 6377,
  [SMALL_STATE(176)] = 6401,
  [SMALL_STATE(177)] = 6423,
  [SMALL_STATE(178)] = 6445,
  [SMALL_STATE(179)] = 6475,
  [SMALL_STATE(180)] = 6496,
  [SMALL_STATE(181)] = 6517,
  [SMALL_STATE(182)] = 6538,
  [SMALL_STATE(183)] = 6563,
  [SMALL_STATE(184)] = 6594,
  [SMALL_STATE(185)] = 6615,
  [SMALL_STATE(186)] = 6636,
  [SMALL_STATE(187)] = 6657,
  [SMALL_STATE(188)] = 6678,
  [SMALL_STATE(189)] = 6699,
  [SMALL_STATE(190)] = 6720,
  [SMALL_STATE(191)] = 6741,
  [SMALL_STATE(192)] = 6762,
  [SMALL_STATE(193)] = 6787,
  [SMALL_STATE(194)] = 6814,
  [SMALL_STATE(195)] = 6843,
  [SMALL_STATE(196)] = 6868,
  [SMALL_STATE(197)] = 6895,
  [SMALL_STATE(198)] = 6924,
  [SMALL_STATE(199)] = 6945,
  [SMALL_STATE(200)] = 6966,
  [SMALL_STATE(201)] = 6987,
  [SMALL_STATE(202)] = 7008,
  [SMALL_STATE(203)] = 7029,
  [SMALL_STATE(204)] = 7050,
  [SMALL_STATE(205)] = 7071,
  [SMALL_STATE(206)] = 7092,
  [SMALL_STATE(207)] = 7113,
  [SMALL_STATE(208)] = 7134,
  [SMALL_STATE(209)] = 7155,
  [SMALL_STATE(210)] = 7176,
  [SMALL_STATE(211)] = 7207,
  [SMALL_STATE(212)] = 7228,
  [SMALL_STATE(213)] = 7249,
  [SMALL_STATE(214)] = 7270,
  [SMALL_STATE(215)] = 7291,
  [SMALL_STATE(216)] = 7312,
  [SMALL_STATE(217)] = 7333,
  [SMALL_STATE(218)] = 7354,
  [SMALL_STATE(219)] = 7385,
  [SMALL_STATE(220)] = 7406,
  [SMALL_STATE(221)] = 7427,
  [SMALL_STATE(222)] = 7448,
  [SMALL_STATE(223)] = 7469,
  [SMALL_STATE(224)] = 7490,
  [SMALL_STATE(225)] = 7511,
  [SMALL_STATE(226)] = 7542,
  [SMALL_STATE(227)] = 7563,
  [SMALL_STATE(228)] = 7584,
  [SMALL_STATE(229)] = 7605,
  [SMALL_STATE(230)] = 7626,
  [SMALL_STATE(231)] = 7647,
  [SMALL_STATE(232)] = 7668,
  [SMALL_STATE(233)] = 7689,
  [SMALL_STATE(234)] = 7710,
  [SMALL_STATE(235)] = 7741,
  [SMALL_STATE(236)] = 7762,
  [SMALL_STATE(237)] = 7783,
  [SMALL_STATE(238)] = 7812,
  [SMALL_STATE(239)] = 7833,
  [SMALL_STATE(240)] = 7854,
  [SMALL_STATE(241)] = 7881,
  [SMALL_STATE(242)] = 7915,
  [SMALL_STATE(243)] = 7949,
  [SMALL_STATE(244)] = 7979,
  [SMALL_STATE(245)] = 8013,
  [SMALL_STATE(246)] = 8047,
  [SMALL_STATE(247)] = 8081,
  [SMALL_STATE(248)] = 8115,
  [SMALL_STATE(249)] = 8149,
  [SMALL_STATE(250)] = 8183,
  [SMALL_STATE(251)] = 8217,
  [SMALL_STATE(252)] = 8251,
  [SMALL_STATE(253)] = 8281,
  [SMALL_STATE(254)] = 8315,
  [SMALL_STATE(255)] = 8345,
  [SMALL_STATE(256)] = 8379,
  [SMALL_STATE(257)] = 8409,
  [SMALL_STATE(258)] = 8440,
  [SMALL_STATE(259)] = 8469,
  [SMALL_STATE(260)] = 8495,
  [SMALL_STATE(261)] = 8514,
  [SMALL_STATE(262)] = 8532,
  [SMALL_STATE(263)] = 8554,
  [SMALL_STATE(264)] = 8572,
  [SMALL_STATE(265)] = 8594,
  [SMALL_STATE(266)] = 8616,
  [SMALL_STATE(267)] = 8634,
  [SMALL_STATE(268)] = 8656,
  [SMALL_STATE(269)] = 8678,
  [SMALL_STATE(270)] = 8696,
  [SMALL_STATE(271)] = 8714,
  [SMALL_STATE(272)] = 8732,
  [SMALL_STATE(273)] = 8750,
  [SMALL_STATE(274)] = 8768,
  [SMALL_STATE(275)] = 8790,
  [SMALL_STATE(276)] = 8809,
  [SMALL_STATE(277)] = 8824,
  [SMALL_STATE(278)] = 8843,
  [SMALL_STATE(279)] = 8858,
  [SMALL_STATE(280)] = 8877,
  [SMALL_STATE(281)] = 8892,
  [SMALL_STATE(282)] = 8911,
  [SMALL_STATE(283)] = 8926,
  [SMALL_STATE(284)] = 8945,
  [SMALL_STATE(285)] = 8960,
  [SMALL_STATE(286)] = 8979,
  [SMALL_STATE(287)] = 8994,
  [SMALL_STATE(288)] = 9009,
  [SMALL_STATE(289)] = 9024,
  [SMALL_STATE(290)] = 9039,
  [SMALL_STATE(291)] = 9055,
  [SMALL_STATE(292)] = 9071,
  [SMALL_STATE(293)] = 9081,
  [SMALL_STATE(294)] = 9091,
  [SMALL_STATE(295)] = 9101,
  [SMALL_STATE(296)] = 9111,
  [SMALL_STATE(297)] = 9121,
  [SMALL_STATE(298)] = 9134,
  [SMALL_STATE(299)] = 9147,
  [SMALL_STATE(300)] = 9156,
  [SMALL_STATE(301)] = 9167,
  [SMALL_STATE(302)] = 9180,
  [SMALL_STATE(303)] = 9193,
  [SMALL_STATE(304)] = 9206,
  [SMALL_STATE(305)] = 9219,
  [SMALL_STATE(306)] = 9232,
  [SMALL_STATE(307)] = 9241,
  [SMALL_STATE(308)] = 9254,
  [SMALL_STATE(309)] = 9267,
  [SMALL_STATE(310)] = 9280,
  [SMALL_STATE(311)] = 9293,
  [SMALL_STATE(312)] = 9306,
  [SMALL_STATE(313)] = 9315,
  [SMALL_STATE(314)] = 9324,
  [SMALL_STATE(315)] = 9333,
  [SMALL_STATE(316)] = 9346,
  [SMALL_STATE(317)] = 9359,
  [SMALL_STATE(318)] = 9372,
  [SMALL_STATE(319)] = 9385,
  [SMALL_STATE(320)] = 9398,
  [SMALL_STATE(321)] = 9411,
  [SMALL_STATE(322)] = 9424,
  [SMALL_STATE(323)] = 9433,
  [SMALL_STATE(324)] = 9446,
  [SMALL_STATE(325)] = 9459,
  [SMALL_STATE(326)] = 9468,
  [SMALL_STATE(327)] = 9481,
  [SMALL_STATE(328)] = 9494,
  [SMALL_STATE(329)] = 9507,
  [SMALL_STATE(330)] = 9520,
  [SMALL_STATE(331)] = 9533,
  [SMALL_STATE(332)] = 9546,
  [SMALL_STATE(333)] = 9559,
  [SMALL_STATE(334)] = 9572,
  [SMALL_STATE(335)] = 9580,
  [SMALL_STATE(336)] = 9588,
  [SMALL_STATE(337)] = 9596,
  [SMALL_STATE(338)] = 9606,
  [SMALL_STATE(339)] = 9616,
  [SMALL_STATE(340)] = 9624,
  [SMALL_STATE(341)] = 9632,
  [SMALL_STATE(342)] = 9642,
  [SMALL_STATE(343)] = 9652,
  [SMALL_STATE(344)] = 9660,
  [SMALL_STATE(345)] = 9668,
  [SMALL_STATE(346)] = 9676,
  [SMALL_STATE(347)] = 9684,
  [SMALL_STATE(348)] = 9694,
  [SMALL_STATE(349)] = 9704,
  [SMALL_STATE(350)] = 9712,
  [SMALL_STATE(351)] = 9720,
  [SMALL_STATE(352)] = 9728,
  [SMALL_STATE(353)] = 9736,
  [SMALL_STATE(354)] = 9744,
  [SMALL_STATE(355)] = 9752,
  [SMALL_STATE(356)] = 9760,
  [SMALL_STATE(357)] = 9770,
  [SMALL_STATE(358)] = 9780,
  [SMALL_STATE(359)] = 9790,
  [SMALL_STATE(360)] = 9800,
  [SMALL_STATE(361)] = 9808,
  [SMALL_STATE(362)] = 9816,
  [SMALL_STATE(363)] = 9826,
  [SMALL_STATE(364)] = 9834,
  [SMALL_STATE(365)] = 9842,
  [SMALL_STATE(366)] = 9850,
  [SMALL_STATE(367)] = 9858,
  [SMALL_STATE(368)] = 9866,
  [SMALL_STATE(369)] = 9876,
  [SMALL_STATE(370)] = 9886,
  [SMALL_STATE(371)] = 9896,
  [SMALL_STATE(372)] = 9906,
  [SMALL_STATE(373)] = 9914,
  [SMALL_STATE(374)] = 9922,
  [SMALL_STATE(375)] = 9932,
  [SMALL_STATE(376)] = 9940,
  [SMALL_STATE(377)] = 9950,
  [SMALL_STATE(378)] = 9960,
  [SMALL_STATE(379)] = 9970,
  [SMALL_STATE(380)] = 9978,
  [SMALL_STATE(381)] = 9988,
  [SMALL_STATE(382)] = 9998,
  [SMALL_STATE(383)] = 10006,
  [SMALL_STATE(384)] = 10016,
  [SMALL_STATE(385)] = 10026,
  [SMALL_STATE(386)] = 10036,
  [SMALL_STATE(387)] = 10046,
  [SMALL_STATE(388)] = 10056,
  [SMALL_STATE(389)] = 10064,
  [SMALL_STATE(390)] = 10074,
  [SMALL_STATE(391)] = 10084,
  [SMALL_STATE(392)] = 10094,
  [SMALL_STATE(393)] = 10104,
  [SMALL_STATE(394)] = 10114,
  [SMALL_STATE(395)] = 10122,
  [SMALL_STATE(396)] = 10130,
  [SMALL_STATE(397)] = 10140,
  [SMALL_STATE(398)] = 10147,
  [SMALL_STATE(399)] = 10154,
  [SMALL_STATE(400)] = 10161,
  [SMALL_STATE(401)] = 10168,
  [SMALL_STATE(402)] = 10175,
  [SMALL_STATE(403)] = 10182,
  [SMALL_STATE(404)] = 10189,
  [SMALL_STATE(405)] = 10196,
  [SMALL_STATE(406)] = 10203,
  [SMALL_STATE(407)] = 10210,
  [SMALL_STATE(408)] = 10217,
  [SMALL_STATE(409)] = 10224,
  [SMALL_STATE(410)] = 10231,
  [SMALL_STATE(411)] = 10238,
  [SMALL_STATE(412)] = 10245,
  [SMALL_STATE(413)] = 10252,
  [SMALL_STATE(414)] = 10259,
  [SMALL_STATE(415)] = 10266,
  [SMALL_STATE(416)] = 10273,
  [SMALL_STATE(417)] = 10280,
  [SMALL_STATE(418)] = 10287,
  [SMALL_STATE(419)] = 10294,
  [SMALL_STATE(420)] = 10301,
  [SMALL_STATE(421)] = 10308,
  [SMALL_STATE(422)] = 10315,
  [SMALL_STATE(423)] = 10322,
  [SMALL_STATE(424)] = 10329,
  [SMALL_STATE(425)] = 10336,
  [SMALL_STATE(426)] = 10343,
  [SMALL_STATE(427)] = 10350,
  [SMALL_STATE(428)] = 10357,
  [SMALL_STATE(429)] = 10364,
  [SMALL_STATE(430)] = 10371,
  [SMALL_STATE(431)] = 10378,
  [SMALL_STATE(432)] = 10385,
  [SMALL_STATE(433)] = 10392,
  [SMALL_STATE(434)] = 10399,
  [SMALL_STATE(435)] = 10406,
  [SMALL_STATE(436)] = 10413,
  [SMALL_STATE(437)] = 10420,
  [SMALL_STATE(438)] = 10427,
  [SMALL_STATE(439)] = 10434,
  [SMALL_STATE(440)] = 10441,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(80),
  [9] = {.entry = {.count = 1, .reusable = false}}, SHIFT(258),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(347),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(293),
  [15] = {.entry = {.count = 1, .reusable = false}}, SHIFT(322),
  [17] = {.entry = {.count = 1, .reusable = false}}, SHIFT(75),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(268),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(291),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(101),
  [25] = {.entry = {.count = 1, .reusable = true}}, SHIFT(108),
  [27] = {.entry = {.count = 1, .reusable = false}}, SHIFT(153),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(165),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(312),
  [33] = {.entry = {.count = 1, .reusable = false}}, SHIFT(260),
  [35] = {.entry = {.count = 1, .reusable = false}}, SHIFT(296),
  [37] = {.entry = {.count = 1, .reusable = false}}, SHIFT(293),
  [39] = {.entry = {.count = 1, .reusable = false}}, SHIFT(300),
  [41] = {.entry = {.count = 1, .reusable = true}}, SHIFT(412),
  [43] = {.entry = {.count = 1, .reusable = true}}, SHIFT(439),
  [45] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1),
  [47] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2),
  [49] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(80),
  [52] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(258),
  [55] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(347),
  [58] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(293),
  [61] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(322),
  [64] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(75),
  [67] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(268),
  [70] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(291),
  [73] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(101),
  [76] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(108),
  [79] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(153),
  [82] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(165),
  [85] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(312),
  [88] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(260),
  [91] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(296),
  [94] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(293),
  [97] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(300),
  [100] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(412),
  [103] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(439),
  [106] = {.entry = {.count = 1, .reusable = false}}, SHIFT(290),
  [108] = {.entry = {.count = 1, .reusable = true}}, SHIFT(54),
  [110] = {.entry = {.count = 1, .reusable = true}}, SHIFT(41),
  [112] = {.entry = {.count = 1, .reusable = true}}, SHIFT(42),
  [114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(40),
  [116] = {.entry = {.count = 1, .reusable = true}}, SHIFT(44),
  [118] = {.entry = {.count = 1, .reusable = true}}, SHIFT(45),
  [120] = {.entry = {.count = 1, .reusable = true}}, SHIFT(43),
  [122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(46),
  [124] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2), SHIFT_REPEAT(290),
  [127] = {.entry = {.count = 1, .reusable = true}}, SHIFT(39),
  [129] = {.entry = {.count = 1, .reusable = true}}, SHIFT(48),
  [131] = {.entry = {.count = 1, .reusable = true}}, SHIFT(49),
  [133] = {.entry = {.count = 1, .reusable = true}}, SHIFT(47),
  [135] = {.entry = {.count = 1, .reusable = true}}, SHIFT(51),
  [137] = {.entry = {.count = 1, .reusable = true}}, SHIFT(52),
  [139] = {.entry = {.count = 1, .reusable = true}}, SHIFT(50),
  [141] = {.entry = {.count = 1, .reusable = true}}, SHIFT(53),
  [143] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_attributes, 4, .production_id = 16),
  [145] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attributes, 4, .production_id = 16),
  [147] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attributes, 3),
  [149] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_attributes, 3),
  [151] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attributes, 2),
  [153] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_attributes, 2),
  [155] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 4, .production_id = 24),
  [157] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 4, .production_id = 24),
  [159] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [161] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 4, .production_id = 25),
  [163] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 4, .production_id = 25),
  [165] = {.entry = {.count = 1, .reusable = true}}, SHIFT(18),
  [167] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 2, .production_id = 7),
  [169] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 2, .production_id = 7),
  [171] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [173] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_attributes, 4),
  [175] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attributes, 4),
  [177] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_attributes, 5, .production_id = 48),
  [179] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attributes, 5, .production_id = 48),
  [181] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 2, .production_id = 8),
  [183] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 2, .production_id = 8),
  [185] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [187] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [189] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [191] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [193] = {.entry = {.count = 1, .reusable = true}}, SHIFT(14),
  [195] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 4, .production_id = 23),
  [197] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 4, .production_id = 23),
  [199] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 5, .production_id = 40),
  [201] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 5, .production_id = 40),
  [203] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 4, .production_id = 29),
  [205] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 4, .production_id = 29),
  [207] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 5, .production_id = 39),
  [209] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 5, .production_id = 39),
  [211] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 7, .production_id = 51),
  [213] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 7, .production_id = 51),
  [215] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 6, .production_id = 45),
  [217] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 6, .production_id = 45),
  [219] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 6, .production_id = 46),
  [221] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 6, .production_id = 46),
  [223] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_blk, 7, .production_id = 52),
  [225] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_blk, 7, .production_id = 52),
  [227] = {.entry = {.count = 1, .reusable = false}}, SHIFT(128),
  [229] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 2, .production_id = 9),
  [231] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 2, .production_id = 9),
  [233] = {.entry = {.count = 1, .reusable = false}}, SHIFT(116),
  [235] = {.entry = {.count = 1, .reusable = false}}, SHIFT(131),
  [237] = {.entry = {.count = 1, .reusable = true}}, SHIFT(251),
  [239] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_value, 1, .production_id = 13),
  [241] = {.entry = {.count = 1, .reusable = true}}, SHIFT(62),
  [243] = {.entry = {.count = 1, .reusable = false}}, SHIFT(64),
  [245] = {.entry = {.count = 1, .reusable = true}}, SHIFT(262),
  [247] = {.entry = {.count = 1, .reusable = true}}, SHIFT(104),
  [249] = {.entry = {.count = 1, .reusable = true}}, SHIFT(109),
  [251] = {.entry = {.count = 1, .reusable = false}}, SHIFT(227),
  [253] = {.entry = {.count = 1, .reusable = true}}, SHIFT(228),
  [255] = {.entry = {.count = 1, .reusable = true}}, SHIFT(432),
  [257] = {.entry = {.count = 1, .reusable = true}}, SHIFT(424),
  [259] = {.entry = {.count = 1, .reusable = false}}, SHIFT(135),
  [261] = {.entry = {.count = 1, .reusable = true}}, SHIFT(246),
  [263] = {.entry = {.count = 1, .reusable = true}}, SHIFT(61),
  [265] = {.entry = {.count = 1, .reusable = true}}, SHIFT(375),
  [267] = {.entry = {.count = 1, .reusable = false}}, SHIFT(148),
  [269] = {.entry = {.count = 1, .reusable = true}}, SHIFT(264),
  [271] = {.entry = {.count = 1, .reusable = true}}, SHIFT(78),
  [273] = {.entry = {.count = 1, .reusable = true}}, SHIFT(111),
  [275] = {.entry = {.count = 1, .reusable = false}}, SHIFT(235),
  [277] = {.entry = {.count = 1, .reusable = true}}, SHIFT(236),
  [279] = {.entry = {.count = 1, .reusable = true}}, SHIFT(423),
  [281] = {.entry = {.count = 1, .reusable = true}}, SHIFT(433),
  [283] = {.entry = {.count = 1, .reusable = true}}, SHIFT(352),
  [285] = {.entry = {.count = 1, .reusable = true}}, SHIFT(354),
  [287] = {.entry = {.count = 1, .reusable = true}}, SHIFT(350),
  [289] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__any_name, 1, .production_id = 1),
  [291] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__any_name, 1, .production_id = 1),
  [293] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string_name, 3),
  [295] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string_name, 3),
  [297] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_type, 1),
  [299] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__header, 1),
  [301] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__header, 1),
  [303] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 1),
  [305] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 1),
  [307] = {.entry = {.count = 1, .reusable = true}}, SHIFT(55),
  [309] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_type, 1),
  [311] = {.entry = {.count = 1, .reusable = false}}, SHIFT(129),
  [313] = {.entry = {.count = 1, .reusable = false}}, SHIFT(144),
  [315] = {.entry = {.count = 1, .reusable = true}}, SHIFT(274),
  [317] = {.entry = {.count = 1, .reusable = true}}, SHIFT(98),
  [319] = {.entry = {.count = 1, .reusable = true}}, SHIFT(106),
  [321] = {.entry = {.count = 1, .reusable = true}}, SHIFT(214),
  [323] = {.entry = {.count = 1, .reusable = false}}, SHIFT(185),
  [325] = {.entry = {.count = 1, .reusable = true}}, SHIFT(217),
  [327] = {.entry = {.count = 1, .reusable = true}}, SHIFT(413),
  [329] = {.entry = {.count = 1, .reusable = true}}, SHIFT(414),
  [331] = {.entry = {.count = 1, .reusable = true}}, SHIFT(221),
  [333] = {.entry = {.count = 1, .reusable = true}}, SHIFT(157),
  [335] = {.entry = {.count = 1, .reusable = true}}, SHIFT(388),
  [337] = {.entry = {.count = 1, .reusable = true}}, SHIFT(340),
  [339] = {.entry = {.count = 1, .reusable = true}}, SHIFT(169),
  [341] = {.entry = {.count = 1, .reusable = true}}, SHIFT(211),
  [343] = {.entry = {.count = 1, .reusable = true}}, SHIFT(229),
  [345] = {.entry = {.count = 1, .reusable = true}}, SHIFT(401),
  [347] = {.entry = {.count = 1, .reusable = true}}, SHIFT(201),
  [349] = {.entry = {.count = 1, .reusable = true}}, SHIFT(205),
  [351] = {.entry = {.count = 1, .reusable = false}}, SHIFT(294),
  [353] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_lang_lvl, 2, .production_id = 9),
  [355] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lang_lvl, 2, .production_id = 9),
  [357] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__any_name, 1),
  [359] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__any_name, 1),
  [361] = {.entry = {.count = 1, .reusable = true}}, SHIFT(90),
  [363] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_lang_lvl, 3, .production_id = 16),
  [365] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lang_lvl, 3, .production_id = 16),
  [367] = {.entry = {.count = 1, .reusable = false}}, SHIFT(126),
  [369] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 3, .production_id = 16),
  [371] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 3, .production_id = 16),
  [373] = {.entry = {.count = 1, .reusable = false}}, SHIFT(143),
  [375] = {.entry = {.count = 1, .reusable = false}}, SHIFT(146),
  [377] = {.entry = {.count = 1, .reusable = false}}, SHIFT(149),
  [379] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_path, 2),
  [381] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_path, 2),
  [383] = {.entry = {.count = 1, .reusable = true}}, SHIFT(99),
  [385] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2),
  [387] = {.entry = {.count = 1, .reusable = false}}, REDUCE(aux_sym_path_repeat1, 2),
  [389] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2), SHIFT_REPEAT(279),
  [392] = {.entry = {.count = 1, .reusable = true}}, SHIFT(115),
  [394] = {.entry = {.count = 1, .reusable = true}}, SHIFT(107),
  [396] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2), SHIFT_REPEAT(277),
  [399] = {.entry = {.count = 1, .reusable = true}}, SHIFT(110),
  [401] = {.entry = {.count = 1, .reusable = true}}, SHIFT(119),
  [403] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_ref, 1, .production_id = 3),
  [405] = {.entry = {.count = 1, .reusable = true}}, SHIFT(259),
  [407] = {.entry = {.count = 1, .reusable = true}}, SHIFT(263),
  [409] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__expr, 1),
  [411] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym__expr, 1),
  [413] = {.entry = {.count = 1, .reusable = true}}, SHIFT(121),
  [415] = {.entry = {.count = 1, .reusable = true}}, SHIFT(112),
  [417] = {.entry = {.count = 1, .reusable = true}}, SHIFT(122),
  [419] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2), SHIFT_REPEAT(275),
  [422] = {.entry = {.count = 1, .reusable = true}}, SHIFT(117),
  [424] = {.entry = {.count = 1, .reusable = true}}, SHIFT(120),
  [426] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2), SHIFT_REPEAT(283),
  [429] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_version_line, 1, .production_id = 4),
  [431] = {.entry = {.count = 1, .reusable = true}}, SHIFT(376),
  [433] = {.entry = {.count = 1, .reusable = true}}, SHIFT(118),
  [435] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_string, 3),
  [437] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_string, 3),
  [439] = {.entry = {.count = 1, .reusable = true}}, SHIFT(73),
  [441] = {.entry = {.count = 1, .reusable = true}}, SHIFT(100),
  [443] = {.entry = {.count = 1, .reusable = true}}, SHIFT(102),
  [445] = {.entry = {.count = 1, .reusable = false}}, SHIFT(102),
  [447] = {.entry = {.count = 1, .reusable = true}}, SHIFT(103),
  [449] = {.entry = {.count = 1, .reusable = true}}, SHIFT(105),
  [451] = {.entry = {.count = 1, .reusable = false}}, SHIFT(100),
  [453] = {.entry = {.count = 1, .reusable = true}}, SHIFT(184),
  [455] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bool, 1),
  [457] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bool, 1),
  [459] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_versioned_ref, 4, .production_id = 30),
  [461] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_versioned_ref, 4, .production_id = 30),
  [463] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_nested_expr, 3),
  [465] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_nested_expr, 3),
  [467] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_versioned_ref, 5, .production_id = 34),
  [469] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_versioned_ref, 5, .production_id = 34),
  [471] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function, 5, .production_id = 35),
  [473] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function, 5, .production_id = 35),
  [475] = {.entry = {.count = 1, .reusable = true}}, SHIFT(269),
  [477] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function, 5, .production_id = 37),
  [479] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function, 5, .production_id = 37),
  [481] = {.entry = {.count = 1, .reusable = true}}, SHIFT(261),
  [483] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__header, 1, .production_id = 2),
  [485] = {.entry = {.count = 1, .reusable = true}}, SHIFT(81),
  [487] = {.entry = {.count = 1, .reusable = true}}, SHIFT(82),
  [489] = {.entry = {.count = 1, .reusable = false}}, SHIFT(82),
  [491] = {.entry = {.count = 1, .reusable = true}}, SHIFT(83),
  [493] = {.entry = {.count = 1, .reusable = true}}, SHIFT(97),
  [495] = {.entry = {.count = 1, .reusable = false}}, SHIFT(81),
  [497] = {.entry = {.count = 1, .reusable = true}}, SHIFT(69),
  [499] = {.entry = {.count = 1, .reusable = true}}, SHIFT(164),
  [501] = {.entry = {.count = 1, .reusable = true}}, SHIFT(70),
  [503] = {.entry = {.count = 1, .reusable = true}}, SHIFT(93),
  [505] = {.entry = {.count = 1, .reusable = true}}, SHIFT(382),
  [507] = {.entry = {.count = 1, .reusable = true}}, SHIFT(94),
  [509] = {.entry = {.count = 1, .reusable = false}}, SHIFT(94),
  [511] = {.entry = {.count = 1, .reusable = true}}, SHIFT(95),
  [513] = {.entry = {.count = 1, .reusable = true}}, SHIFT(96),
  [515] = {.entry = {.count = 1, .reusable = false}}, SHIFT(93),
  [517] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function, 4, .production_id = 22),
  [519] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function, 4, .production_id = 22),
  [521] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_versioned_ref, 5, .production_id = 41),
  [523] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_versioned_ref, 5, .production_id = 41),
  [525] = {.entry = {.count = 1, .reusable = true}}, SHIFT(67),
  [527] = {.entry = {.count = 1, .reusable = true}}, SHIFT(207),
  [529] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_versioned_ref, 6, .production_id = 43),
  [531] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_versioned_ref, 6, .production_id = 43),
  [533] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_function, 6, .production_id = 44),
  [535] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_function, 6, .production_id = 44),
  [537] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unary_expr, 2, .production_id = 6),
  [539] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unary_expr, 2, .production_id = 6),
  [541] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_binary_expr, 3, .production_id = 14),
  [543] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_binary_expr, 3, .production_id = 14),
  [545] = {.entry = {.count = 1, .reusable = true}}, SHIFT(76),
  [547] = {.entry = {.count = 1, .reusable = true}}, SHIFT(198),
  [549] = {.entry = {.count = 1, .reusable = true}}, SHIFT(271),
  [551] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_versioned_ref, 6, .production_id = 49),
  [553] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_versioned_ref, 6, .production_id = 49),
  [555] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_versioned_ref, 7, .production_id = 50),
  [557] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_versioned_ref, 7, .production_id = 50),
  [559] = {.entry = {.count = 1, .reusable = true}}, SHIFT(84),
  [561] = {.entry = {.count = 1, .reusable = false}}, SHIFT(84),
  [563] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_attribute_constraints_repeat1, 2, .production_id = 26),
  [565] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym__value, 1, .production_id = 28),
  [567] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_function_repeat1, 2, .production_id = 36),
  [569] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_constraint, 2, .production_id = 26),
  [571] = {.entry = {.count = 1, .reusable = true}}, SHIFT(85),
  [573] = {.entry = {.count = 1, .reusable = false}}, SHIFT(85),
  [575] = {.entry = {.count = 1, .reusable = true}}, SHIFT(86),
  [577] = {.entry = {.count = 1, .reusable = true}}, SHIFT(87),
  [579] = {.entry = {.count = 1, .reusable = false}}, SHIFT(56),
  [581] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [583] = {.entry = {.count = 1, .reusable = false}}, SHIFT(88),
  [585] = {.entry = {.count = 1, .reusable = false}}, SHIFT(438),
  [587] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [589] = {.entry = {.count = 1, .reusable = true}}, SHIFT(188),
  [591] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [593] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [595] = {.entry = {.count = 1, .reusable = true}}, SHIFT(335),
  [597] = {.entry = {.count = 1, .reusable = true}}, SHIFT(334),
  [599] = {.entry = {.count = 1, .reusable = true}}, SHIFT(360),
  [601] = {.entry = {.count = 1, .reusable = true}}, SHIFT(36),
  [603] = {.entry = {.count = 1, .reusable = true}}, SHIFT(365),
  [605] = {.entry = {.count = 1, .reusable = true}}, SHIFT(349),
  [607] = {.entry = {.count = 1, .reusable = true}}, SHIFT(187),
  [609] = {.entry = {.count = 1, .reusable = true}}, SHIFT(394),
  [611] = {.entry = {.count = 1, .reusable = true}}, SHIFT(238),
  [613] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [615] = {.entry = {.count = 1, .reusable = true}}, SHIFT(155),
  [617] = {.entry = {.count = 1, .reusable = false}}, SHIFT(127),
  [619] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_incomplete_namespace, 1),
  [621] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_incomplete_namespace, 1),
  [623] = {.entry = {.count = 1, .reusable = false}}, SHIFT(314),
  [625] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_incomplete_ref, 2),
  [627] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_incomplete_ref, 2),
  [629] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_major_lvl, 1),
  [631] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_major_lvl, 1),
  [633] = {.entry = {.count = 1, .reusable = false}}, SHIFT(389),
  [635] = {.entry = {.count = 1, .reusable = true}}, SHIFT(389),
  [637] = {.entry = {.count = 1, .reusable = false}}, SHIFT(330),
  [639] = {.entry = {.count = 1, .reusable = false}}, SHIFT(373),
  [641] = {.entry = {.count = 1, .reusable = true}}, SHIFT(402),
  [643] = {.entry = {.count = 1, .reusable = false}}, SHIFT(369),
  [645] = {.entry = {.count = 1, .reusable = true}}, SHIFT(369),
  [647] = {.entry = {.count = 1, .reusable = false}}, SHIFT(366),
  [649] = {.entry = {.count = 1, .reusable = false}}, SHIFT(341),
  [651] = {.entry = {.count = 1, .reusable = true}}, SHIFT(341),
  [653] = {.entry = {.count = 1, .reusable = false}}, SHIFT(377),
  [655] = {.entry = {.count = 1, .reusable = true}}, SHIFT(377),
  [657] = {.entry = {.count = 1, .reusable = false}}, SHIFT(378),
  [659] = {.entry = {.count = 1, .reusable = true}}, SHIFT(378),
  [661] = {.entry = {.count = 1, .reusable = false}}, SHIFT(383),
  [663] = {.entry = {.count = 1, .reusable = true}}, SHIFT(383),
  [665] = {.entry = {.count = 1, .reusable = false}}, SHIFT(384),
  [667] = {.entry = {.count = 1, .reusable = true}}, SHIFT(384),
  [669] = {.entry = {.count = 1, .reusable = false}}, SHIFT(390),
  [671] = {.entry = {.count = 1, .reusable = true}}, SHIFT(390),
  [673] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_version_line, 2, .production_id = 11),
  [675] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_version_line, 4, .production_id = 20),
  [677] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_version_line, 5, .production_id = 32),
  [679] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_version_line, 5, .production_id = 33),
  [681] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lang_lvl, 1),
  [683] = {.entry = {.count = 1, .reusable = true}}, SHIFT(79),
  [685] = {.entry = {.count = 1, .reusable = false}}, SHIFT(325),
  [687] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_version_line, 6, .production_id = 42),
  [689] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_lang_lvl_repeat1, 2),
  [691] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_lang_lvl_repeat1, 2), SHIFT_REPEAT(123),
  [694] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lang_lvl, 2),
  [696] = {.entry = {.count = 1, .reusable = true}}, SHIFT(91),
  [698] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_version_line_repeat2, 2, .production_id = 18),
  [700] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_version_line_repeat2, 2, .production_id = 18), SHIFT_REPEAT(376),
  [703] = {.entry = {.count = 1, .reusable = true}}, SHIFT(374),
  [705] = {.entry = {.count = 1, .reusable = true}}, SHIFT(255),
  [707] = {.entry = {.count = 1, .reusable = true}}, SHIFT(37),
  [709] = {.entry = {.count = 1, .reusable = true}}, SHIFT(348),
  [711] = {.entry = {.count = 1, .reusable = true}}, SHIFT(245),
  [713] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [715] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_minor_lvl, 1),
  [717] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_version_line_repeat2, 2, .production_id = 17),
  [719] = {.entry = {.count = 1, .reusable = true}}, SHIFT(58),
  [721] = {.entry = {.count = 1, .reusable = true}}, SHIFT(351),
  [723] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_function_repeat1, 2, .production_id = 38), SHIFT_REPEAT(89),
  [726] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_function_repeat1, 2, .production_id = 38),
  [728] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_namespace, 2, .production_id = 5),
  [730] = {.entry = {.count = 1, .reusable = true}}, SHIFT(60),
  [732] = {.entry = {.count = 1, .reusable = true}}, SHIFT(344),
  [734] = {.entry = {.count = 1, .reusable = true}}, SHIFT(241),
  [736] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [738] = {.entry = {.count = 1, .reusable = true}}, SHIFT(59),
  [740] = {.entry = {.count = 1, .reusable = true}}, SHIFT(336),
  [742] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_version_line_repeat1, 2, .production_id = 21), SHIFT_REPEAT(342),
  [745] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_version_line_repeat1, 2, .production_id = 21),
  [747] = {.entry = {.count = 1, .reusable = true}}, SHIFT(242),
  [749] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [751] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_cardinality, 5, .production_id = 31),
  [753] = {.entry = {.count = 1, .reusable = true}}, SHIFT(74),
  [755] = {.entry = {.count = 1, .reusable = true}}, SHIFT(215),
  [757] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_attributes_repeat1, 2), SHIFT_REPEAT(257),
  [760] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_attributes_repeat1, 2),
  [762] = {.entry = {.count = 1, .reusable = true}}, SHIFT(244),
  [764] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [766] = {.entry = {.count = 1, .reusable = true}}, SHIFT(57),
  [768] = {.entry = {.count = 1, .reusable = true}}, SHIFT(367),
  [770] = {.entry = {.count = 1, .reusable = true}}, SHIFT(267),
  [772] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_group_mode, 1),
  [774] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_cardinality, 3, .production_id = 12),
  [776] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_ref, 3, .production_id = 15),
  [778] = {.entry = {.count = 1, .reusable = true}}, SHIFT(248),
  [780] = {.entry = {.count = 1, .reusable = true}}, SHIFT(346),
  [782] = {.entry = {.count = 1, .reusable = true}}, SHIFT(77),
  [784] = {.entry = {.count = 1, .reusable = true}}, SHIFT(202),
  [786] = {.entry = {.count = 1, .reusable = true}}, SHIFT(250),
  [788] = {.entry = {.count = 1, .reusable = true}}, SHIFT(361),
  [790] = {.entry = {.count = 1, .reusable = true}}, SHIFT(249),
  [792] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [794] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_attribute_constraints_repeat1, 2), SHIFT_REPEAT(92),
  [797] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_attribute_constraints_repeat1, 2),
  [799] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_path_repeat1, 2), SHIFT_REPEAT(281),
  [802] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_vector_repeat1, 2), SHIFT_REPEAT(63),
  [805] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_vector_repeat1, 2),
  [807] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_constraints, 1),
  [809] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [811] = {.entry = {.count = 1, .reusable = true}}, SHIFT(253),
  [813] = {.entry = {.count = 1, .reusable = true}}, SHIFT(372),
  [815] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_typed_feature, 2, .production_id = 10),
  [817] = {.entry = {.count = 1, .reusable = true}}, SHIFT(72),
  [819] = {.entry = {.count = 1, .reusable = true}}, SHIFT(159),
  [821] = {.entry = {.count = 1, .reusable = true}}, SHIFT(71),
  [823] = {.entry = {.count = 1, .reusable = true}}, SHIFT(363),
  [825] = {.entry = {.count = 1, .reusable = true}}, SHIFT(68),
  [827] = {.entry = {.count = 1, .reusable = true}}, SHIFT(216),
  [829] = {.entry = {.count = 1, .reusable = true}}, SHIFT(34),
  [831] = {.entry = {.count = 1, .reusable = true}}, SHIFT(265),
  [833] = {.entry = {.count = 1, .reusable = true}}, SHIFT(247),
  [835] = {.entry = {.count = 1, .reusable = true}}, SHIFT(395),
  [837] = {.entry = {.count = 1, .reusable = true}}, SHIFT(342),
  [839] = {.entry = {.count = 1, .reusable = true}}, SHIFT(358),
  [841] = {.entry = {.count = 1, .reusable = true}}, SHIFT(362),
  [843] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_vector, 4),
  [845] = {.entry = {.count = 1, .reusable = true}}, SHIFT(212),
  [847] = {.entry = {.count = 1, .reusable = true}}, SHIFT(380),
  [849] = {.entry = {.count = 1, .reusable = true}}, SHIFT(213),
  [851] = {.entry = {.count = 1, .reusable = true}}, SHIFT(381),
  [853] = {.entry = {.count = 1, .reusable = true}}, SHIFT(422),
  [855] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_constraints, 6, .production_id = 54),
  [857] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_vector, 3),
  [859] = {.entry = {.count = 1, .reusable = true}}, SHIFT(397),
  [861] = {.entry = {.count = 1, .reusable = true}}, SHIFT(387),
  [863] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_vector, 4, .production_id = 16),
  [865] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_vector, 5, .production_id = 48),
  [867] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_value, 2, .production_id = 27),
  [869] = {.entry = {.count = 1, .reusable = true}}, SHIFT(186),
  [871] = {.entry = {.count = 1, .reusable = true}}, SHIFT(385),
  [873] = {.entry = {.count = 1, .reusable = true}}, SHIFT(208),
  [875] = {.entry = {.count = 1, .reusable = true}}, SHIFT(386),
  [877] = {.entry = {.count = 1, .reusable = true}}, SHIFT(156),
  [879] = {.entry = {.count = 1, .reusable = true}}, SHIFT(393),
  [881] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_constraints, 5, .production_id = 47),
  [883] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_version_line_repeat1, 2, .production_id = 19),
  [885] = {.entry = {.count = 1, .reusable = true}}, SHIFT(200),
  [887] = {.entry = {.count = 1, .reusable = true}}, SHIFT(392),
  [889] = {.entry = {.count = 1, .reusable = true}}, SHIFT(154),
  [891] = {.entry = {.count = 1, .reusable = true}}, SHIFT(370),
  [893] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_constraints, 4, .production_id = 47),
  [895] = {.entry = {.count = 1, .reusable = true}}, SHIFT(339),
  [897] = {.entry = {.count = 1, .reusable = true}}, SHIFT(313),
  [899] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_attribute_constraints, 5, .production_id = 53),
  [901] = {.entry = {.count = 1, .reusable = true}}, SHIFT(199),
  [903] = {.entry = {.count = 1, .reusable = true}}, SHIFT(391),
  [905] = {.entry = {.count = 1, .reusable = true}}, SHIFT(209),
  [907] = {.entry = {.count = 1, .reusable = true}}, SHIFT(145),
  [909] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
  [911] = {.entry = {.count = 1, .reusable = false}}, SHIFT_EXTRA(),
  [913] = {.entry = {.count = 1, .reusable = true}}, SHIFT(426),
  [915] = {.entry = {.count = 1, .reusable = false}}, SHIFT(427),
  [917] = {.entry = {.count = 1, .reusable = true}}, SHIFT(222),
  [919] = {.entry = {.count = 1, .reusable = true}}, SHIFT(226),
  [921] = {.entry = {.count = 1, .reusable = true}}, SHIFT(239),
  [923] = {.entry = {.count = 1, .reusable = true}}, SHIFT(150),
  [925] = {.entry = {.count = 1, .reusable = true}}, SHIFT(231),
  [927] = {.entry = {.count = 1, .reusable = true}}, SHIFT(233),
  [929] = {.entry = {.count = 1, .reusable = true}}, SHIFT(223),
  [931] = {.entry = {.count = 1, .reusable = true}}, SHIFT(176),
  [933] = {.entry = {.count = 1, .reusable = true}}, SHIFT(189),
  [935] = {.entry = {.count = 1, .reusable = true}}, SHIFT(430),
  [937] = {.entry = {.count = 1, .reusable = true}}, SHIFT(405),
  [939] = {.entry = {.count = 1, .reusable = false}}, SHIFT(406),
  [941] = {.entry = {.count = 1, .reusable = true}}, SHIFT(65),
  [943] = {.entry = {.count = 1, .reusable = true}}, SHIFT(206),
  [945] = {.entry = {.count = 1, .reusable = true}}, SHIFT(179),
  [947] = {.entry = {.count = 1, .reusable = true}}, SHIFT(224),
  [949] = {.entry = {.count = 1, .reusable = true}}, SHIFT(219),
  [951] = {.entry = {.count = 1, .reusable = true}}, SHIFT(166),
  [953] = {.entry = {.count = 1, .reusable = true}}, SHIFT(220),
  [955] = {.entry = {.count = 1, .reusable = true}}, SHIFT(306),
  [957] = {.entry = {.count = 1, .reusable = true}}, SHIFT(411),
  [959] = {.entry = {.count = 1, .reusable = false}}, SHIFT(415),
  [961] = {.entry = {.count = 1, .reusable = true}}, SHIFT(177),
  [963] = {.entry = {.count = 1, .reusable = true}}, SHIFT(343),
  [965] = {.entry = {.count = 1, .reusable = true}}, SHIFT(345),
  [967] = {.entry = {.count = 1, .reusable = true}}, SHIFT(266),
  [969] = {.entry = {.count = 1, .reusable = true}}, SHIFT(114),
  [971] = {.entry = {.count = 1, .reusable = true}}, SHIFT(147),
  [973] = {.entry = {.count = 1, .reusable = true}}, SHIFT(203),
  [975] = {.entry = {.count = 1, .reusable = true}}, SHIFT(398),
  [977] = {.entry = {.count = 1, .reusable = false}}, SHIFT(399),
  [979] = {.entry = {.count = 1, .reusable = true}}, SHIFT(270),
  [981] = {.entry = {.count = 1, .reusable = true}}, SHIFT(272),
  [983] = {.entry = {.count = 1, .reusable = true}}, SHIFT(273),
  [985] = {.entry = {.count = 1, .reusable = true}}, SHIFT(204),
  [987] = {.entry = {.count = 1, .reusable = true}}, SHIFT(113),
  [989] = {.entry = {.count = 1, .reusable = false}}, SHIFT(429),
  [991] = {.entry = {.count = 1, .reusable = true}}, SHIFT(168),
};

#ifdef __cplusplus
extern "C" {
#endif
void *tree_sitter_uvl_external_scanner_create(void);
void tree_sitter_uvl_external_scanner_destroy(void *);
bool tree_sitter_uvl_external_scanner_scan(void *, TSLexer *, const bool *);
unsigned tree_sitter_uvl_external_scanner_serialize(void *, char *);
void tree_sitter_uvl_external_scanner_deserialize(void *, const char *, unsigned);

#ifdef _WIN32
#define extern __declspec(dllexport)
#endif

extern const TSLanguage *tree_sitter_uvl(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .field_names = ts_field_names,
    .field_map_slices = ts_field_map_slices,
    .field_map_entries = ts_field_map_entries,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .keyword_lex_fn = ts_lex_keywords,
    .keyword_capture_token = sym_name,
    .external_scanner = {
      &ts_external_scanner_states[0][0],
      ts_external_scanner_symbol_map,
      tree_sitter_uvl_external_scanner_create,
      tree_sitter_uvl_external_scanner_destroy,
      tree_sitter_uvl_external_scanner_scan,
      tree_sitter_uvl_external_scanner_serialize,
      tree_sitter_uvl_external_scanner_deserialize,
    },
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
