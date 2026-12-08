/*
 * XREFs of MmEnumerateBadPages
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     MiAllocatePool
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiGetListOfPendingBadPages
 *     MiIterateOverPartitions
 *     MiSortPageFramesRemoveDuplicates
 */

__int64 __fastcall MmEnumerateBadPages(unsigned __int64 **a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 *v3; // rdi
  char *v4; // r14
  unsigned int v5; // esi
  __int64 *v6; // r15
  bool v7; // zf
  unsigned __int64 *Pool; // rax
  const void **v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  PVOID P[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  size_t v15; // [rsp+38h] [rbp-8h]

  P[1] = P;
  *a1 = 0LL;
  P[0] = P;
  v14 = 0LL;
  v15 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0;
  --CurrentThread->SpecialApcDisable;
  v6 = KeAbPreAcquire((__int64)&qword_140E300C8, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E300C8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&qword_140E300C8, 0, v6, (__int64)&qword_140E300C8);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  MiIterateOverPartitions((__int64)MiEnumeratePartitionBadPages, (__int64)P);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E300C8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&qword_140E300C8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E300C8);
  v7 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v7 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  MiGetListOfPendingBadPages((__int64)P);
  MiEnumerateQuarantinedBadHugeRangePages((unsigned __int64)P);
  if ( (int)v14 >= 0 )
  {
    if ( v15 )
    {
      if ( v15 + 1 >= v15
        && v15 + 1 <= 0x1FFFFFFFFFFFFFFFLL
        && (Pool = (unsigned __int64 *)MiAllocatePool(0x40uLL, 8 * v15 + 8, 1631743309), (v3 = Pool) != 0LL) )
      {
        v4 = (char *)(Pool + 1);
      }
      else
      {
        v5 = -1073741670;
      }
    }
  }
  else
  {
    v5 = v14;
  }
  while ( 1 )
  {
    v9 = (const void **)P[0];
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P || (v10 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
    {
      __fastfail(3u);
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v10 + 8) = P;
    if ( v4 )
    {
      memmove(v4, v9[3], 8LL * (_QWORD)v9[2]);
      v4 += 8 * (_QWORD)v9[2];
    }
    ExFreePoolWithTag(v9, 0);
  }
  if ( v3 )
  {
    v11 = MiSortPageFramesRemoveDuplicates(v3 + 1, v15);
    *v3 = v11 ^ (*v3 ^ v11) & 0xFFF0000000000000uLL;
  }
  *a1 = v3;
  return v5;
}
