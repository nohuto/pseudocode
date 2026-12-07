/*
 * XREFs of IsWinStationGetInitialApplicationPresent
 * Callers:
 *     ?QueryRemoteSessionInitialApplication@@YA?AW4_INITIAL_APP_QUERY_RESULT@@XZ
 *     WinMain
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWinStationGetInitialApplicationPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E4584 == 1 )
  {
    return 1;
  }
  if ( dword_1400E4584 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B3820, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E4584 = 2 - (Present != 0);
  return result;
}
