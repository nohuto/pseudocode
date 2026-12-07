/*
 * XREFs of HvlSkCrashdumpCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlpSnapshotCrashArea
 *     KeBugCheckEx
 */

char HvlSkCrashdumpCallbackRoutine()
{
  PVOID v0; // rbx
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 v2; // rcx
  ULONG_PTR v3; // r9
  ULONG_PTR v4; // r8
  ULONG_PTR v5; // rdx
  ULONG v6; // ecx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-18h]

  v0 = Address;
  CurrentPrcb = KeGetCurrentPrcb();
  HvlpSnapshotCrashArea();
  if ( v0 && (*((_DWORD *)v0 + 1) & 1) != 0 )
  {
    if ( *((_DWORD *)v0 + 43) == CurrentPrcb->Number )
    {
      LOBYTE(v2) = 1;
      HvlEnlightenments &= 0x2000u;
      guard_dispatch_icall_no_overrides(v2);
      guard_dispatch_icall_no_overrides(1LL);
      KiHypervisorInitiatedCrashDump = 1;
      v3 = *((_QWORD *)v0 + 4);
      v4 = *((_QWORD *)v0 + 3);
      v5 = *((_QWORD *)v0 + 2);
      v6 = *((_DWORD *)v0 + 2);
      BugCheckParameter4 = *((_QWORD *)v0 + 5);
      PoAllProcIntrDisabled = 1;
      KeBugCheckEx(v6, v5, v4, v3, BugCheckParameter4);
    }
    while ( 1 )
    {
      _mm_pause();
    }
  }
  return 0;
}
