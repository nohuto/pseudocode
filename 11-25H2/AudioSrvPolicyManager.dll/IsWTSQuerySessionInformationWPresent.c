/*
 * XREFs of IsWTSQuerySessionInformationWPresent
 * Callers:
 *     ?GetTsAudioProtocol@@YAIK@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWTSQuerySessionInformationWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180069650 == 1 )
  {
    return 1;
  }
  if ( dword_180069650 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180054C08, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180069650 = 2 - (Present != 0);
  return result;
}
