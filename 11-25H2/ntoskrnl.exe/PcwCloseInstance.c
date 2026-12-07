/*
 * XREFs of PcwCloseInstance
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 */

void __stdcall PcwCloseInstance(PPCW_INSTANCE Instance)
{
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
  {
    guard_dispatch_icall_no_overrides((__int64)Instance);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
  }
}
