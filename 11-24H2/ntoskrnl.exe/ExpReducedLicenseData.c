/*
 * XREFs of ExpReducedLicenseData
 * Callers:
 *     SLUpdateLicenseDataInternal
 * Callees:
 *     <none>
 */

char ExpReducedLicenseData()
{
  char result; // al

  result = 0;
  if ( InitSafeBootMode || InitIsWinPEMode )
  {
    return 1;
  }
  return result;
}
