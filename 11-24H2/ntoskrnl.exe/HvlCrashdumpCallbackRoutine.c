/*
 * XREFs of HvlCrashdumpCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlpSnapshotCrashArea
 *     KeBugCheckEx
 */

char HvlCrashdumpCallbackRoutine()
{
  ULONG_PTR *v0; // rbx

  HvlpSnapshotCrashArea();
  v0 = (ULONG_PTR *)Address;
  if ( Address && (*((_DWORD *)Address + 1) & 1) != 0 )
  {
    guard_dispatch_icall_no_overrides(1LL);
    KiHypervisorInitiatedCrashDump = 1;
    KeBugCheckEx(0x20001u, v0[23], v0[24], v0[25], v0[26]);
  }
  return 0;
}
