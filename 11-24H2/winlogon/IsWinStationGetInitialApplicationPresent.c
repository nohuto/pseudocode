/*
 * XREFs of IsWinStationGetInitialApplicationPresent @ 0x140068DEC
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 *     ?QueryRemoteSessionInitialApplication@@YA?AW4_INITIAL_APP_QUERY_RESULT@@XZ @ 0x140080ECC (-QueryRemoteSessionInitialApplication@@YA-AW4_INITIAL_APP_QUERY_RESULT@@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14006792C (ApiSetQueryApiSetPresence_0.c)
 */

char IsWinStationGetInitialApplicationPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E4584 == 1 )
    return 1;
  if ( dword_1400E4584 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E4584 = 2 - (v1 != 0);
  return result;
}
