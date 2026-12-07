/*
 * XREFs of IoIncrementKeepAliveCount
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     IopAdjustFileObjectKeepAliveCount
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfReferenceObjectWithTag
 *     PspAdjustKeepAliveCountProcess
 */

NTSTATUS IoIncrementKeepAliveCount(PFILE_OBJECT FileObject, PEPROCESS Process)
{
  NTSTATUS v4; // edi
  KIRQL v5; // al
  _BYTE *v6; // rcx
  KIRQL v7; // bl
  _QWORD *v8; // rdx
  int v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  v11 = 0LL;
  v4 = IopAdjustFileObjectKeepAliveCount((__int64)FileObject, (__int64)Process, 1, &v10, &v11);
  if ( v4 >= 0 && v10 == 1 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&qword_140F8D970);
      v6 = (_BYTE *)v11;
      v7 = v5;
      ++*(_DWORD *)(v11 + 32);
      if ( !v6[16] )
      {
        v8 = qword_140F8D960;
        if ( *((PVOID **)qword_140F8D960 + 1) != &qword_140F8D960 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v6 = qword_140F8D960;
        *((_QWORD *)v6 + 1) = &qword_140F8D960;
        v8[1] = v6;
        qword_140F8D960 = v6;
        v6[16] = 1;
        if ( !byte_140F8D998 )
        {
          byte_140F8D998 = 1;
          ExQueueWorkItem(&IopKeepAliveTracker, DelayedWorkQueue);
        }
      }
      KeReleaseSpinLock(&qword_140F8D970, v7);
    }
    else
    {
      ObfReferenceObjectWithTag(Process, 'tlfD');
      PspAdjustKeepAliveCountProcess((__int64)Process, 1, (__int64)FileObject, *(_BYTE *)(v11 + 18));
    }
  }
  return v4;
}
