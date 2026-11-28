/*
 * XREFs of WfpCreateAndInsertOrderEntry @ 0x14015C2A0
 * Callers:
 *     WfpQueueRcvPacket @ 0x140130C18 (WfpQueueRcvPacket.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 */

__int64 __fastcall WfpCreateAndInsertOrderEntry(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 *v7; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = WfpPoolAllocNonPaged(64LL, 0x71707746u, &v10);
  v5 = v4;
  if ( v4 )
  {
    WfpReportError(v4, (int)"WfpCreateAndInsertOrderEntry");
  }
  else
  {
    v6 = v10;
    *(_QWORD *)(v10 + 16) = a1;
    *(_DWORD *)(v6 + 40) = 1;
    *(_DWORD *)(v6 + 44) = 1;
    WfpAcquireSpinLock(&qword_140230E58, &LockHandle);
    v7 = (__int64 *)qword_140230E50;
    if ( *(__int64 **)qword_140230E50 != &qword_140230E48 )
      __fastfail(3u);
    *(_QWORD *)v6 = &qword_140230E48;
    *(_QWORD *)(v6 + 8) = v7;
    *v7 = v6;
    qword_140230E50 = v6;
    WfpReleaseSmallWriteLock((__int64)&qword_140230E48, &LockHandle);
    *a2 = v6;
  }
  return v5;
}
