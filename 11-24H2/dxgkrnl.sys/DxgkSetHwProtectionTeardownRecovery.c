/*
 * XREFs of DxgkSetHwProtectionTeardownRecovery
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetHwProtectionTeardownRecovery(ULONG64 a1)
{
  const volatile void *v1; // rdx
  struct DXGPROCESS *Current; // rax
  __int64 CurrentProcess; // rax
  __int64 v4; // rax
  __int64 Destination; // [rsp+68h] [rbp+10h] BYREF

  v1 = (const volatile void *)a1;
  Destination = 0LL;
  if ( a1 >= MmUserProbeAddress )
  {
    v1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v1, 8uLL);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    return (*(__int64 (__fastcall **)(__int64 *))(*((_QWORD *)Current + 11) + 448LL))(&Destination);
  }
  CurrentProcess = PsGetCurrentProcess();
  WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
  WdLogGlobalForLineNumber = 1725;
  v4 = PsGetCurrentProcess();
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x 0x%I64x encountered exception",
    -1073741811LL,
    v4,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
