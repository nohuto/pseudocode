/*
 * XREFs of MiFreePartitionId
 * Callers:
 *     MiDeletePartition
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

$782CF2A81CAEA01CE164638178FA3227 *__fastcall MiFreePartitionId(unsigned __int16 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 v2; // rsi
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  $782CF2A81CAEA01CE164638178FA3227 *result; // rax

  CurrentThread = KeGetCurrentThread();
  v2 = a1;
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
  *((_BYTE *)qword_140E301E8->Buffer + (v2 >> 3)) &= ~(1 << (v2 & 7));
  *((_QWORD *)qword_140E30208 + v2) = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E301C8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E301C8);
  }
  result = ($782CF2A81CAEA01CE164638178FA3227 *)KeAbPostRelease((ULONG_PTR)&qword_140E301C8);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)result->ApcState.ApcListHead[0].Flink != result )
    {
      return ($782CF2A81CAEA01CE164638178FA3227 *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
