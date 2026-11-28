/*
 * XREFs of IsProcessPrngGuidPresent @ 0x1801348B4
 * Callers:
 *     CoCreateGuid @ 0x18003F0B0 (CoCreateGuid.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180133649 (ApiSetQueryApiSetPresence_0.c)
 */

char IsProcessPrngGuidPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEEF4 == 1 )
    return 1;
  if ( dword_1803AEEF4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"24", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEEF4 = 2 - (v1 != 0);
  return result;
}
