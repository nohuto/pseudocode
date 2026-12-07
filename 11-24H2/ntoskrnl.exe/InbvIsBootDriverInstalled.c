/*
 * XREFs of InbvIsBootDriverInstalled
 * Callers:
 *     BvgaReleaseResources
 *     DisplayBootBitmap
 *     StartFirstUserProcess
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall InbvIsBootDriverInstalled(__int64 a1)
{
  if ( qword_140E65F20 && *(_QWORD *)(qword_140E65F20 + 56) )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 0;
  }
}
