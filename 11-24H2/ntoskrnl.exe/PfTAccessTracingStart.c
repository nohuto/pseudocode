/*
 * XREFs of PfTAccessTracingStart
 * Callers:
 *     PfGetCompletedTrace
 *     PfpPowerActionStartScenarioTracingCallback
 *     PfTStart
 * Callees:
 *     FsRtlAcquirePushLockExclusive
 *     MmGetDefaultPagePriority
 *     MmSetAccessLogging
 *     PfpPartitionToParent
 *     VmpReleasePushLockExclusive
 */

void __fastcall PfTAccessTracingStart(__int64 a1, int a2)
{
  int v4; // ebx
  bool v5; // zf
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int DefaultPagePriority; // eax

  FsRtlAcquirePushLockExclusive((unsigned __int64 *)(a1 + 80));
  v4 = ~a2;
  v5 = (v4 & *(_DWORD *)(a1 + 76)) == 0;
  *(_DWORD *)(a1 + 76) &= v4;
  if ( v5 )
  {
    v6 = (_QWORD *)PfpPartitionToParent(a1);
    *(_DWORD *)(a1 + 760) = 256;
    DefaultPagePriority = MmGetDefaultPagePriority(v8, v7, v9);
    MmSetAccessLogging(v6, 1, DefaultPagePriority);
    *(_BYTE *)(*(_QWORD *)(*v6 + 17600LL) + 55LL) = 1;
  }
  VmpReleasePushLockExclusive((volatile signed __int64 *)(a1 + 80));
}
