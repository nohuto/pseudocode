/*
 * XREFs of SshpDereferenceBlocker
 * Callers:
 *     SleepstudyHelperDestroyBlocker
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SleepstudyHelperSetBlockerParentHandle
 *     SshNotifySystemSessionChange
 *     SshpPurgeBlockersWorker
 * Callees:
 *     CmpVolumeManagerLockContextListExclusive
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     SshpBlockerActiveDereference
 *     SshpFreeBlockerEntry
 *     SshpUnlinkBlockerFromLibrary
 *     SshpWorkItemQueue
 */

void __fastcall SshpDereferenceBlocker(PKSPIN_LOCK SpinLock, int a2, char a3)
{
  KIRQL v6; // al
  KIRQL v7; // di
  unsigned int v9; // r8d
  __int64 v10; // rdx
  int v11; // ecx
  char v12; // si
  KSPIN_LOCK v13; // rcx
  KSPIN_LOCK *v14; // r14
  unsigned __int64 *v15; // rsi
  unsigned __int64 *v16; // rdi
  KIRQL v17; // al
  int v18; // r15d
  KSPIN_LOCK v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx

  while ( 1 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    v7 = v6;
    if ( !a2 )
    {
      break;
    }
LABEL_8:
    v11 = *((_DWORD *)SpinLock + 4);
    v12 = 0;
    *((_DWORD *)SpinLock + 4) = v11 - 1;
    if ( v11 == 1 )
    {
      *((_DWORD *)SpinLock + 4) = 1;
      if ( !a3 || v7 )
      {
        *((_DWORD *)SpinLock + 2) |= 8u;
        SshpWorkItemQueue((_WORK_QUEUE_ITEM *)&SshpPurgeBlockersWorkItem);
      }
      else
      {
        v12 = 1;
      }
    }
    KeReleaseSpinLock(SpinLock, v7);
    if ( v12 )
    {
      v13 = SpinLock[38];
      v14 = (KSPIN_LOCK *)SpinLock[37];
      v15 = (unsigned __int64 *)(*(_QWORD *)(v13 + 32) + 16LL);
      v16 = &SshpBlockerCollections + 6 * *(int *)(v13 + 40);
      CmpVolumeManagerLockContextListExclusive(v15);
      v17 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v18 = *((_DWORD *)SpinLock + 4);
      KeReleaseSpinLock(SpinLock, v17);
      if ( v18 == 1 )
      {
        SshpUnlinkBlockerFromLibrary((__int64)SpinLock);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v15, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v15);
      }
      KeAbPostRelease((ULONG_PTR)v15);
      if ( v18 == 1 )
      {
        CmpVolumeManagerLockContextListExclusive(v16);
        v19 = SpinLock[38] + 16;
        v20 = *(_QWORD *)v19;
        if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || (v21 = *(_QWORD **)(SpinLock[38] + 24), *v21 != v19) )
        {
          __fastfail(3u);
        }
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v16);
        }
        KeAbPostRelease((ULONG_PTR)v16);
        SshpFreeBlockerEntry(SpinLock);
        SpinLock = v14;
        if ( v14 )
        {
          continue;
        }
      }
    }
    return;
  }
  if ( (*((_DWORD *)SpinLock + 3))-- == 1 )
  {
    v9 = *((_DWORD *)SpinLock + 5);
    v10 = v9 - 1;
    if ( *((int *)SpinLock + 6) <= 0 )
    {
      v10 = v9;
    }
    if ( (_DWORD)v10 )
    {
      SshpBlockerActiveDereference((__int64)SpinLock, v10);
    }
    a2 = 1;
    goto LABEL_8;
  }
  KeReleaseSpinLock(SpinLock, v6);
}
