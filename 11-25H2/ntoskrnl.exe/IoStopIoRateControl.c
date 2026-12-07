/*
 * XREFs of IoStopIoRateControl
 * Callers:
 *     PspIoRateEntryActivate
 *     PspIoRateEntryDeactivate
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 */

void __fastcall IoStopIoRateControl(__int64 a1)
{
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost) )
  {
    guard_dispatch_icall_no_overrides(a1);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 88));
  }
}
