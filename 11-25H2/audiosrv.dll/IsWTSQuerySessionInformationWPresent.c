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

  if ( dword_1801D4F20 == 1 )
  {
    return 1;
  }
  if ( dword_1801D4F20 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180174370, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1801D4F20 = 2 - (Present != 0);
  return result;
}
