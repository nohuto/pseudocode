/*
 * XREFs of IsOpenEventLogWPresent
 * Callers:
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsOpenEventLogWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E3468 == 1 )
  {
    return 1;
  }
  if ( dword_1400E3468 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B2640, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E3468 = 2 - (Present != 0);
  return result;
}
