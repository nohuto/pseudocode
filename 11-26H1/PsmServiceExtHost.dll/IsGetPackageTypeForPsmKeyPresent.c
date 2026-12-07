/*
 * XREFs of IsGetPackageTypeForPsmKeyPresent
 * Callers:
 *     ?HampSystemCheckReportGameCoreHang@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_REASON@@PEAK@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsGetPackageTypeForPsmKeyPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1800E30DC == 1 )
  {
    return 1;
  }
  if ( dword_1800E30DC == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1800A4388, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1800E30DC = 2 - (Present != 0);
  return result;
}
