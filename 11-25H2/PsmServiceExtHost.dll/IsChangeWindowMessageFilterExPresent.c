/*
 * XREFs of IsChangeWindowMessageFilterExPresent
 * Callers:
 *     ?UtilRegisterErrorReportingDialog@@YAHPEAUHWND__@@KPEAI@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsChangeWindowMessageFilterExPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1800E9168 == 1 )
  {
    return 1;
  }
  if ( dword_1800E9168 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1800A9540, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1800E9168 = 2 - (Present != 0);
  return result;
}
