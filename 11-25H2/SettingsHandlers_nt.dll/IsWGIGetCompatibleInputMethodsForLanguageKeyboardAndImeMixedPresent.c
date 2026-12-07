/*
 * XREFs of IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent
 * Callers:
 *     ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18042BE38 == 1 )
  {
    return 1;
  }
  if ( dword_18042BE38 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1802F8C48, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18042BE38 = 2 - (Present != 0);
  return result;
}
