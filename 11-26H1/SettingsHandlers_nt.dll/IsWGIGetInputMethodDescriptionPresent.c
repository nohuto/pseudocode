/*
 * XREFs of IsWGIGetInputMethodDescriptionPresent
 * Callers:
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z
 *     GetInputMethodDescription
 *     GetInputMethodTileName
 *     IsImeInputMethod
 *     TransformInputMethodsForLanguage
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWGIGetInputMethodDescriptionPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803A0878 == 1 )
  {
    return 1;
  }
  if ( dword_1803A0878 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_18028E0B0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1803A0878 = 2 - (Present != 0);
  return result;
}
