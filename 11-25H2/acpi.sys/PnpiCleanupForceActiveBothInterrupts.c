/*
 * XREFs of PnpiCleanupForceActiveBothInterrupts
 * Callers:
 *     ACPIInitDeleteDeviceExtension
 *     ACPIInitResetDeviceExtension
 *     PnpiUpdateForceActiveBothInterrupts
 * Callees:
 *     <none>
 */

void __fastcall PnpiCleanupForceActiveBothInterrupts(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 696);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'DpcA');
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  *(_DWORD *)(a1 + 704) = -1;
}
