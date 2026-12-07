/*
 * XREFs of SbGetCurrentSwitchContext
 * Callers:
 *     LdrShutdownProcess
 *     SbpUpdateCache
 *     SbUpdateSwitchContextBasedOnDll
 * Callees:
 *     <none>
 */

char *SbGetCurrentSwitchContext()
{
  char *pShimData; // rax
  char *result; // rax

  pShimData = (char *)NtCurrentPeb()->pShimData;
  if ( !pShimData )
  {
    return 0LL;
  }
  result = pShimData + 2016;
  if ( !result || !*((_DWORD *)result + 12) )
  {
    return 0LL;
  }
  return result;
}
