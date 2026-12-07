/*
 * XREFs of IsWerReportCreatePresent
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWerReportCreatePresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400188F0 == 1 )
  {
    return 1;
  }
  if ( dword_1400188F0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_140011178, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400188F0 = 2 - (Present != 0);
  return result;
}
