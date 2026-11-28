/*
 * XREFs of IsUpdateUserTokenSessionIdPresent @ 0x140067BA8
 * Callers:
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z @ 0x14009CC8C (-SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14006792C (ApiSetQueryApiSetPresence_0.c)
 */

char IsUpdateUserTokenSessionIdPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E443C == 1 )
    return 1;
  if ( dword_1400E443C == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"DF", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E443C = 2 - (v1 != 0);
  return result;
}
