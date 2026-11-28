/*
 * XREFs of IsQuirkIsEnabledForPackage3WorkerPresent @ 0x1801316B8
 * Callers:
 *     QuirkIsEnabledForPackage3 @ 0x180103560 (QuirkIsEnabledForPackage3.c)
 *     QuirkIsEnabledForPackage4 @ 0x1801092A0 (QuirkIsEnabledForPackage4.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackage3WorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AECA4 == 1 )
    return 1;
  if ( dword_1803AECA4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AECA4 = 2 - (v1 != 0);
  return result;
}
