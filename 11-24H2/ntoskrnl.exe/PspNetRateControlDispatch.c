/*
 * XREFs of PspNetRateControlDispatch
 * Callers:
 *     PspJobDelete
 *     PspQueryRateControlHistory
 *     PspSetNetRateControl
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

__int64 __fastcall PspNetRateControlDispatch(__int64 a1)
{
  unsigned int v2; // ebx

  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)PspNetRateControlExtensionHost) )
  {
    v2 = guard_dispatch_icall_no_overrides(a1);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspNetRateControlExtensionHost);
  }
  else
  {
    return (unsigned int)-1073741822;
  }
  return v2;
}
