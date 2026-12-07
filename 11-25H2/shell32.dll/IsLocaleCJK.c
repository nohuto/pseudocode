/*
 * XREFs of ?IsLocaleCJK@@YA_NK@Z
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsLocaleCJK(__int16 a1)
{
  bool result; // al
  __int16 v2; // cx

  result = 1;
  v2 = a1 & 0x3FF;
  if ( v2 != 4 )
  {
    return (unsigned __int16)(v2 - 17) <= 1u;
  }
  return result;
}
