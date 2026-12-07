/*
 * XREFs of MiUpdateSpecialPurposeMemoryCacheEligibility
 * Callers:
 *     MmManagePartitionUpdateAttributes
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeGenericCallDpcEx
 *     KiCheckForKernelApcDelivery
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     PsDereferencePartition
 */

__int64 __fastcall MiUpdateSpecialPurposeMemoryCacheEligibility(__int64 a1, unsigned int a2)
{
  _QWORD *SpecialPurposeMemoryTypeByPartition; // rax
  __int64 v4; // rbx
  _QWORD *v5; // rdx
  unsigned int v6; // edi
  struct _KTHREAD *CurrentThread; // rax
  bool v8; // zf
  __int128 v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+68h] [rbp+28h] BYREF

  BugCheckParameter2 = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  SpecialPurposeMemoryTypeByPartition = MiFindSpecialPurposeMemoryTypeByPartition(
                                          a1,
                                          &v13,
                                          (volatile signed __int64 **)&BugCheckParameter2);
  v4 = v13;
  v5 = SpecialPurposeMemoryTypeByPartition;
  if ( SpecialPurposeMemoryTypeByPartition )
  {
    if ( (a2 == 0) == (SpecialPurposeMemoryTypeByPartition[9] == 0LL) )
    {
      v6 = 255;
    }
    else
    {
      *(_QWORD *)&v10 = SpecialPurposeMemoryTypeByPartition;
      v11 = a2;
      *((_QWORD *)&v10 + 1) = v13;
      KeGenericCallDpcEx((KDEFERRED_ROUTINE *)MiSpecialPurposeMemoryCacheUpdateDpc, (KDEFERRED_ROUTINE *)&v10);
      v6 = 0;
    }
  }
  else
  {
    v6 = -1073740640;
  }
  if ( BugCheckParameter2 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    CurrentThread = KeGetCurrentThread();
    v8 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v8 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    v4 = v13;
  }
  if ( v4 )
  {
    PsDereferencePartition(*(_QWORD *)(v4 + 184), v5);
  }
  return v6;
}
