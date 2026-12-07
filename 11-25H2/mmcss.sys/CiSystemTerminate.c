/*
 * XREFs of CiSystemTerminate
 * Callers:
 *     CsTerminate
 *     DriverEntry
 * Callees:
 *     CiFreeMemory
 */

void CiSystemTerminate()
{
  if ( CiLastIdleStats )
  {
    CiFreeMemory((void *)CiLastIdleStats);
    CiLastIdleStats = 0LL;
  }
}
