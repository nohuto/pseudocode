/*
 * XREFs of KeQueryCpuSetsProcess
 * Callers:
 *     KiCpuPartitionCheckAffinitization
 *     NtQueryInformationProcess
 * Callees:
 *     KiAcquireProcessLockShared
 *     KiQueryCpuSetsProcessWithLock
 *     KiReleaseProcessLockShared
 */

__int64 __fastcall KeQueryCpuSetsProcess(__int64 a1, _QWORD *a2, unsigned int a3, int a4)
{
  unsigned int CpuSetsProcessWithLock; // eax
  __int64 v9; // rdx
  unsigned int v10; // ebx
  unsigned __int8 v12[24]; // [rsp+20h] [rbp-18h] BYREF

  v12[0] = 0;
  KiAcquireProcessLockShared(a1, v12);
  CpuSetsProcessWithLock = KiQueryCpuSetsProcessWithLock(a1, a2, a3, a4);
  LOBYTE(v9) = v12[0];
  v10 = CpuSetsProcessWithLock;
  KiReleaseProcessLockShared(a1, v9);
  return v10;
}
