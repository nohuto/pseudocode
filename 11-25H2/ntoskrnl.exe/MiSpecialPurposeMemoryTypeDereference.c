/*
 * XREFs of MiSpecialPurposeMemoryTypeDereference
 * Callers:
 *     MiCreatePagefileMemoryExtents
 *     MiOpenSpecialPurposeMemory
 *     MmManagePartitionInitialAddMemory
 *     MmManagePartitionMoveMemory
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiSpecialPurposeMemoryRemoved
 *     PsDereferencePartition
 */

void __fastcall MiSpecialPurposeMemoryTypeDereference(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 *v3; // rdi
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // r14
  bool v8; // zf
  __int64 v9; // rcx

  CurrentThread = KeGetCurrentThread();
  v3 = (unsigned __int64 *)(a1 + 17672);
  v5 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v6 = KeAbPreAcquire(a1 + 17672, 0LL, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, (char *)v6, (__int64)v3);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  v8 = (*(_QWORD *)(a2 + 88))-- == 1LL;
  if ( v8 )
  {
    v9 = *(_QWORD *)(a2 + 64);
    if ( !*(_QWORD *)(v9 + 18512) && !*(_QWORD *)(v9 + 424) )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 184LL);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 40)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  v8 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v8 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v5 )
  {
    MiSpecialPurposeMemoryRemoved(*(_QWORD **)v5);
    PsDereferencePartition(v5);
  }
}
