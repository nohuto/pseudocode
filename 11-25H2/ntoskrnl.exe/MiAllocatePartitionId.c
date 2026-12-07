/*
 * XREFs of MiAllocatePartitionId
 * Callers:
 *     MmCreatePartition
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiExpandPartitionIds
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall MiAllocatePartitionId(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  ULONG ClearBitsAndSet; // eax
  bool v7; // zf
  unsigned __int16 v9; // di

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v3 = KeAbPreAcquire((__int64)&qword_140E301C8, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E301C8, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E301C8, (char *)v3, (__int64)&qword_140E301C8);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  while ( 1 )
  {
    ClearBitsAndSet = RtlFindClearBitsAndSet(qword_140E301E8, 1u, 0);
    if ( ClearBitsAndSet != -1 )
    {
      break;
    }
    if ( !(unsigned int)MiExpandPartitionIds() )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E301C8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E301C8);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E301C8);
      v7 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v7
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return 0LL;
    }
  }
  v9 = ClearBitsAndSet;
  byte_140E30214 = 1;
  *((_QWORD *)qword_140E30208 + (unsigned __int16)ClearBitsAndSet) = a1;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E301C8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E301C8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E301C8);
  v7 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v7 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v9;
}
