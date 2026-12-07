/*
 * XREFs of PfTSetTracingPriority
 * Callers:
 *     PfpLogEventRequest
 * Callees:
 *     FsRtlAcquirePushLockExclusive
 *     MmSetAccessLogging
 *     PfpPartitionToParent
 *     VmpReleasePushLockExclusive
 */

void __fastcall PfTSetTracingPriority(__int64 a1, int a2)
{
  _QWORD *v4; // rax
  int v5; // edx

  FsRtlAcquirePushLockExclusive((unsigned __int64 *)(a1 + 80));
  v4 = (_QWORD *)PfpPartitionToParent(a1, *(_DWORD *)(a1 + 76) == 0);
  MmSetAccessLogging(v4, v5, a2);
  VmpReleasePushLockExclusive((volatile signed __int64 *)(a1 + 80));
}
