/*
 * XREFs of IsWGIGetInputMethodDescriptionPresent @ 0x180061AB0
 * Callers:
 *     GetInputMethodTileName @ 0x180125520 (GetInputMethodTileName.c)
 *     IsImeInputMethod @ 0x1801596B0 (IsImeInputMethod.c)
 *     TransformInputMethodsForLanguage @ 0x18029D648 (TransformInputMethodsForLanguage.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18029DEB0 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     GetInputMethodDescription @ 0x18029E350 (GetInputMethodDescription.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180061864 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWGIGetInputMethodDescriptionPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18042BE30 == 1 )
    return 1;
  if ( dword_18042BE30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18042BE30 = 2 - (v1 != 0);
  return result;
}
