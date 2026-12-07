/*
 * XREFs of WfpCreateAndInsertOrderEntry
 * Callers:
 *     WfpQueueRcvPacket
 * Callees:
 *     WfpAcquireSpinLock
 *     WfpPoolAllocNonPaged
 *     WfpReleaseSmallWriteLock
 *     WfpReportError
 */

__int64 __fastcall WfpCreateAndInsertOrderEntry(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 *v7; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpPoolAllocNonPaged(0x40uLL, 'qpwF', &v10);
  v5 = v4;
  if ( v4 )
  {
    WfpReportError(v4, "WfpCreateAndInsertOrderEntry");
  }
  else
  {
    v6 = v10;
    *(_QWORD *)(v10 + 16) = a1;
    *(_DWORD *)(v6 + 40) = 1;
    *(_DWORD *)(v6 + 44) = 1;
    WfpAcquireSpinLock(&qword_140230F78, &LockHandle);
    v7 = (__int64 *)qword_140230F70;
    if ( *(__int64 **)qword_140230F70 != &qword_140230F68 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v6 = &qword_140230F68;
    *(_QWORD *)(v6 + 8) = v7;
    *v7 = v6;
    qword_140230F70 = v6;
    WfpReleaseSmallWriteLock((__int64)&qword_140230F68, &LockHandle);
    *a2 = v6;
  }
  return v5;
}
