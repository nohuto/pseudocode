/*
 * XREFs of IsWGIGetInputMethodDescriptionPresent @ 0x180011F90
 * Callers:
 *     GetInputMethodTileName @ 0x1800CC480 (GetInputMethodTileName.c)
 *     IsImeInputMethod @ 0x1800FE930 (IsImeInputMethod.c)
 *     TransformInputMethodsForLanguage @ 0x18024706C (TransformInputMethodsForLanguage.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802478BC (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     GetInputMethodDescription @ 0x180247D90 (GetInputMethodDescription.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180011D45 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWGIGetInputMethodDescriptionPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803A0878 == 1 )
    return 1;
  if ( dword_1803A0878 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803A0878 = 2 - (v1 != 0);
  return result;
}
