/*
 * XREFs of MiShutdownSystem
 * Callers:
 *     MmShutdownSystem
 * Callees:
 *     CcNotifyWriteBehind
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     MiAllocatePool
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteHardwareAccelerators
 *     MiDeletePagingFiles
 *     MiFlushAllFilesystemPages
 *     MiFreeLoadedImportList
 *     MiZeroAllPageFiles
 *     MmAcquireLoadLock
 *     MmLockPagableSectionByHandle
 *     MmReleaseLoadLock
 *     MmUnlockPagableImageSection
 */

char MiShutdownSystem()
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rdi
  bool v4; // zf
  struct _KTHREAD *Lock; // rax
  PVOID *v6; // rbx
  struct _KTHREAD *v7; // r14
  _QWORD *v8; // rdi
  ULONG_PTR v9; // rbp
  PVOID Pool; // rax
  PVOID v11; // rsi
  PVOID v12; // rcx

  if ( !dword_140E302C4 )
  {
    MiDeleteHardwareAccelerators(0LL, 1);
    CcNotifyWriteBehind();
    MiFlushAllFilesystemPages(0);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v1 = KeAbPreAcquire((__int64)&qword_140E392C0, 0LL, 0LL);
    v2 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E392C0, 0LL);
    v3 = v1;
    if ( v2 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E392C0, (char *)v1, (__int64)&qword_140E392C0);
    }
    if ( v3 )
    {
      *((_BYTE *)v3 + 10) = 1;
    }
    dword_140E302C4 = 1;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E392C0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E392C0);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E392C0);
    v4 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v4 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    KeSetEvent(&stru_140E38ED8, 0, 0);
    if ( byte_140E302C2 )
    {
      if ( (MiFlags & 4) == 0 )
      {
        MmLockPagableSectionByHandle(ExPageLockHandle);
      }
      MiZeroAllPageFiles();
      if ( (MiFlags & 4) == 0 )
      {
        MmUnlockPagableImageSection(ExPageLockHandle);
      }
    }
    MiDeleteAllHardwareEnclaves();
  }
  if ( PopShutdownCleanly )
  {
    Lock = MmAcquireLoadLock();
    v6 = (PVOID *)PsLoadedModuleList;
    v7 = Lock;
    while ( v6 != &PsLoadedModuleList )
    {
      v8 = v6[17];
      if ( v8 != (_QWORD *)1 && v8 != (_QWORD *)-2LL && ((unsigned __int8)v8 & 1) == 0 )
      {
        v9 = 8LL * *v8 + 8;
        Pool = MiAllocatePool(0x40uLL, v9, 1413770573);
        v11 = Pool;
        if ( !Pool )
        {
          PopShutdownCleanly = 0;
          break;
        }
        memmove(Pool, v8, v9);
        MiFreeLoadedImportList(v8);
        v6[17] = v11;
      }
      v12 = v6[10];
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
        v6[10] = 0LL;
      }
      v6 = (PVOID *)*v6;
    }
    MmReleaseLoadLock(v7);
    MiDeletePagingFiles((__int64)&MiSystemPartition);
  }
  return 1;
}
