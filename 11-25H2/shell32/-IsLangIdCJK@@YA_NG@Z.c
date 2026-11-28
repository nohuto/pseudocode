/*
 * XREFs of ?IsLangIdCJK@@YA_NG@Z @ 0x18032C4AC
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x18032BC28 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsLangIdCJK(__int16 a1)
{
  bool result; // al

  result = 1;
  if ( a1 != 4 )
    return (unsigned __int16)(a1 - 17) <= 1u;
  return result;
}
