/*
 * XREFs of IsWinStationGetSpecialSessionFlagsPresent @ 0x180018994
 * Callers:
 *     ?_IsComposableSession@CServiceModule@@MEAA_NK@Z @ 0x1800292A0 (-_IsComposableSession@CServiceModule@@MEAA_NK@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180018C13 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWinStationGetSpecialSessionFlagsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18004BDC8 == 1 )
    return 1;
  if ( dword_18004BDC8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18004BDC8 = 2 - (v1 != 0);
  return result;
}
