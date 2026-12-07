/*
 * XREFs of PfTAccessTracingCleanup
 * Callers:
 *     PfpPowerActionStartScenarioTracingCallback
 *     PfTCleanup
 *     PfTTraceListAdd
 * Callees:
 *     ExWaitForRundownProtectionRelease
 *     FsRtlAcquirePushLockExclusive
 *     MmFreeAccessPfnBuffer
 *     MmGetDefaultPagePriority
 *     MmSetAccessLogging
 *     PfpPartitionDereferenceParent
 *     PfpPartitionReferenceParentSafe
 *     PfTAccessTracingInitialize
 *     RtlpInterlockedFlushSList
 *     VmpReleasePushLockExclusive
 */

void __fastcall PfTAccessTracingCleanup(__int64 a1, int a2, char a3)
{
  char v6; // r15
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ebp
  int DefaultPagePriority; // eax
  PSLIST_ENTRY v13; // rbx
  _QWORD *p_Next; // rcx

  v6 = a2 == 4;
  v7 = (_QWORD *)PfpPartitionReferenceParentSafe((__int64 *)a1);
  FsRtlAcquirePushLockExclusive((unsigned __int64 *)(a1 + 80));
  *(_DWORD *)(a1 + 76) |= a2;
  v11 = a3 & 1;
  if ( !v11 )
  {
    DefaultPagePriority = MmGetDefaultPagePriority(v9, v8, v10);
    MmSetAccessLogging(v7, 0, DefaultPagePriority);
  }
  *(_DWORD *)(a1 + 760) = 0;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 728));
  v13 = RtlpInterlockedFlushSList((PSLIST_HEADER)(a1 + 768));
  while ( v13 )
  {
    p_Next = &v13->Next;
    v13 = v13->Next;
    MmFreeAccessPfnBuffer(p_Next, v6);
  }
  if ( !v11 )
  {
    *(_BYTE *)(*(_QWORD *)(*v7 + 17600LL) + 55LL) = 0;
  }
  PfTAccessTracingInitialize(a1, 1);
  VmpReleasePushLockExclusive((volatile signed __int64 *)(a1 + 80));
  if ( v7 )
  {
    PfpPartitionDereferenceParent((__int64)v7);
  }
}
