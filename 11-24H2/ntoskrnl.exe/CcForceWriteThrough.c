/*
 * XREFs of CcForceWriteThrough
 * Callers:
 *     CcCopyWriteWontFlush
 *     CcMapAndCopyInToCache
 *     CcPrepareMdlWrite
 * Callees:
 *     CcCanIWriteStreamEx
 *     KeAcquireInStackQueuedSpinLock
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall CcForceWriteThrough(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  __int64 v4; // rbp
  KSPIN_LOCK *v9; // r15
  __int64 v10; // rax
  __int64 v11; // rbp
  struct _KTHREAD *CurrentThread; // r8
  int v14; // ecx
  unsigned __int64 v15; // rdx
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 *i; // rax
  __int64 *v20; // rcx
  __int64 *j; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    v9 = *(KSPIN_LOCK **)(a3 + 536);
    v4 = *(_QWORD *)(a3 + 600);
  }
  else
  {
    v9 = (KSPIN_LOCK *)*((_QWORD *)PspSystemPartition + 1);
    if ( CcEnablePerVolumeLazyWriter )
    {
      KeRcuReadLock();
      if ( CcEnablePerVolumeLazyWriter )
      {
        v10 = *(_QWORD *)(a1 + 40);
        if ( v10 && (v11 = *(_QWORD *)(v10 + 8)) != 0 )
        {
          v4 = *(_QWORD *)(v11 + 600);
        }
        else
        {
          v17 = *(_QWORD *)(a1 + 16);
          if ( v17 )
          {
            v18 = *(_QWORD *)(v17 + 8);
          }
          else
          {
            v18 = *(_QWORD *)(a1 + 8);
          }
          for ( i = (__int64 *)CcVolumeCacheMapList; i != &CcVolumeCacheMapList; i = (__int64 *)*i )
          {
            if ( *(i - 1) == v18 )
            {
              v20 = i + 24;
              for ( j = (__int64 *)i[24]; j != v20; j = (__int64 *)*j )
              {
                v4 = (__int64)(j - 74);
                if ( (KSPIN_LOCK *)*(j - 70) == v9 )
                {
                  goto LABEL_7;
                }
              }
              break;
            }
          }
          v4 = 0LL;
        }
      }
LABEL_7:
      KeRcuReadUnlock();
    }
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x1000000) == 0 || CcCanIWriteStreamEx(v9, v4, a1, a2, 0, 0, 0LL) )
  {
    if ( !a4 )
    {
      return 0;
    }
    CurrentThread = KeGetCurrentThread();
    v14 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
    v15 = CurrentThread->Process[1].Padding[3];
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 1084);
      if ( v14 >= v16 )
      {
        v14 = v16;
      }
    }
    if ( v14 < 2 && CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink)
      || v14 > 0
      || (*(_DWORD *)(a1 + 80) & 0x8000) != 0 )
    {
      return 0;
    }
  }
  if ( a4 )
  {
    if ( (*(_DWORD *)(a3 + 152) & 0x400) == 0 )
    {
      KeAcquireInStackQueuedSpinLock(v9 + 96, &LockHandle);
      *(_DWORD *)(a3 + 152) |= 0x400u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return 1;
}
