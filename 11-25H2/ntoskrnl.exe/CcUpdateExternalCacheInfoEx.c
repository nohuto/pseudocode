/*
 * XREFs of CcUpdateExternalCacheInfoEx
 * Callers:
 *     <none>
 * Callees:
 *     CcChargeDirtyPagesInternal
 *     CcDeductDirtyPagesInternal
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

NTSTATUS CcUpdateExternalCacheInfoEx(PVOID ExternalCacheContext, PCC_DIRTY_PAGES_INFO DirtyPagesInfo)
{
  __int64 v2; // rsi
  _QWORD *v3; // r13
  unsigned __int64 v4; // rbx
  PCC_DIRTY_PAGES_INFO v5; // rbp
  bool v6; // r15
  LONGLONG CurrentDirtyPages; // rcx
  LONGLONG v10; // rax
  unsigned int v11; // r14d
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  char v13; // [rsp+90h] [rbp+8h]
  bool v15; // [rsp+A0h] [rbp+18h]

  v2 = *((_QWORD *)ExternalCacheContext + 8);
  v3 = (_QWORD *)*((_QWORD *)ExternalCacheContext + 9);
  v4 = 0LL;
  v5 = DirtyPagesInfo;
  v6 = 0;
  v13 = 0;
  v15 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( DirtyPagesInfo->Version != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  CurrentDirtyPages = DirtyPagesInfo->CurrentDirtyPages;
  v10 = *((_QWORD *)ExternalCacheContext + 1);
  if ( CurrentDirtyPages <= v10 )
  {
    if ( CurrentDirtyPages < v10 )
    {
      v13 = 0;
      v4 = v10 - CurrentDirtyPages;
    }
  }
  else
  {
    v13 = 1;
    v4 = CurrentDirtyPages - v10;
  }
  if ( !v10 )
  {
    v6 = CurrentDirtyPages != 0;
    v15 = CurrentDirtyPages != 0;
  }
  if ( v4 )
  {
    do
    {
      v11 = v4;
      if ( v4 > 0xFFFFFFFF )
      {
        v11 = -1;
      }
      v4 -= v11;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 768), &LockHandle);
      if ( v13 )
      {
        CcChargeDirtyPagesInternal(0LL, 0LL, 0LL, v11, v2, (__int64)v3);
      }
      else
      {
        if ( *((_QWORD *)ExternalCacheContext + 1) < (unsigned __int64)v11 )
        {
          v11 = *((_DWORD *)ExternalCacheContext + 2);
        }
        CcDeductDirtyPagesInternal(0LL, v11, v2, v3);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    while ( v4 );
    v5 = DirtyPagesInfo;
    v6 = v15;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 768), &LockHandle);
  *((_QWORD *)ExternalCacheContext + 1) = v5->CurrentDirtyPages;
  *((_QWORD *)ExternalCacheContext + 6) = v5->CurrentCleanLockedCachedPages;
  *((_QWORD *)ExternalCacheContext + 7) = v5->CurrentPagesQueuedForWriting;
  if ( v6 )
  {
    CcScheduleLazyWriteScan((_BYTE *)v2, v3, 0, 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0;
}
