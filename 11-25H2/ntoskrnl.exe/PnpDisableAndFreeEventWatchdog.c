/*
 * XREFs of PnpDisableAndFreeEventWatchdog
 * Callers:
 *     PnpDeviceEventWorker
 *     PnpProcessCompletedEject
 * Callees:
 *     ExFreePoolWithTag
 *     PnpDisableWatchdog
 */

void __fastcall PnpDisableAndFreeEventWatchdog(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rbx

  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 )
  {
    v3 = *(void **)(v2 + 24);
    PnpDisableWatchdog(v2);
    *(_QWORD *)(a1 + 104) = 0LL;
    ExFreePoolWithTag(v3, 0);
  }
}
