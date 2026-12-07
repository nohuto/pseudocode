/*
 * XREFs of MiSpecialPurposeMemoryChangePrepare
 * Callers:
 *     MmManagePartitionInitialAddMemory
 *     MmManagePartitionMoveMemory
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiFindSpecialPurposeMemoryType
 *     MiInitializePartitionSpecialPurposeMemory
 */

__int64 __fastcall MiSpecialPurposeMemoryChangePrepare(__int64 a1, _OWORD *a2, _QWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 *v4; // rbx
  __int64 *v8; // rax
  __int64 *v9; // rsi
  int v10; // esi
  _QWORD *SpecialPurposeMemoryType; // rax
  bool v12; // zf

  CurrentThread = KeGetCurrentThread();
  v4 = (unsigned __int64 *)(a1 + 17672);
  *a3 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v8 = KeAbPreAcquire(a1 + 17672, 0LL, 0LL);
  v9 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, (char *)v8, (__int64)v4);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  v10 = MiInitializePartitionSpecialPurposeMemory(a1, a2);
  if ( v10 >= 0 )
  {
    SpecialPurposeMemoryType = MiFindSpecialPurposeMemoryType(a1, a2);
    *a3 = SpecialPurposeMemoryType;
    ++SpecialPurposeMemoryType[11];
    v10 = 0;
  }
  if ( v4 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return (unsigned int)v10;
}
