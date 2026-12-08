/*
 * XREFs of MiIssuePageHeatList
 * Callers:
 *     MiAddPageToHeatList
 *     MiAllocateLargeZeroPages
 *     MiCoalesceFreeLargePages
 *     MiFlushZeroPageHeatBatch
 *     MiGetLargePage
 *     MiGetLargePageChain
 *     MiGetLargePagesForChain
 *     MiGetPerfectColorHeadPage
 *     MiPfPrepareSequentialReadList
 *     MiReplenishPageSlist
 *     MiWalkEntireImage
 *     MiZeroPageMakeHot
 *     MmAccessFault
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 *     MmPrefetchPagesEx
 *     MmSetPfnListInfo
 * Callees:
 *     ExfReleasePushLockShared
 *     HvlNotifyPageHeat
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     MiLockDynamicMemoryShared
 *     MiLogNotifyPageHeat
 *     MiTryAcquirePushLockUnordered
 *     MiUnlockDynamicMemoryShared
 */

char __fastcall MiIssuePageHeatList(_DWORD *a1, unsigned __int64 a2, _QWORD *a3, unsigned __int64 a4)
{
  int v4; // eax
  int v6; // ebp
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v8; // rax
  int v9; // esi
  __int64 v10; // r10
  _QWORD *v11; // rcx
  _DWORD *v12; // r9
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int64 v15; // r11
  _QWORD *v16; // r8
  int v19; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  v19 = 0;
  v6 = 0;
  CurrentThread = 0LL;
  LODWORD(v8) = v4 & 6;
  if ( !(_DWORD)v8 )
  {
    v9 = 0;
    goto LABEL_22;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (_DWORD)v8 == 4 )
  {
    if ( KeGetCurrentIrql() <= 1u )
    {
      --CurrentThread->SpecialApcDisable;
      v6 = 1;
    }
    LOBYTE(v8) = MiTryAcquirePushLockUnordered((volatile signed __int64 *)&qword_140E38E40, a2, (__int64)a3, &v19);
    v9 = (unsigned __int8)v8;
    if ( !(_BYTE)v8 )
    {
      a1[1] = 0;
      goto LABEL_22;
    }
  }
  else
  {
    v9 = 1;
    LOBYTE(v8) = MiLockDynamicMemoryShared((__int64)&MiSystemPartition, CurrentThread);
  }
  v10 = qword_140E2ED78;
  if ( qword_140E2ED78 != *((_QWORD *)a1 + 1) )
  {
    v8 = (unsigned int)a1[1];
    v11 = a1 + 4;
    v12 = &a1[2 * v8 + 4];
    while ( v11 < (_QWORD *)v12 )
    {
      v13 = *v11 >> 12;
      v8 = (*v11 & 0x3FFLL) + 1;
      v14 = (*v11 >> 10) & 3LL;
      if ( ((*v11 >> 10) & 3) != 0 )
      {
        do
        {
          v8 <<= 9;
          LODWORD(v14) = v14 - 1;
        }
        while ( (_DWORD)v14 );
      }
      v15 = v8 + v13;
      LOBYTE(v8) = 40;
      v16 = (_QWORD *)(48 * v13 - 0x21FFFFFFFFD8LL);
      while ( v13 < v15 )
      {
        if ( v13 > qword_140E2DD60 || (v8 = *v16 >> 54, (*v16 & 0x40000000000000LL) == 0) )
        {
          a1[1] = 0;
          v11 = v12;
          break;
        }
        ++v13;
        v16 += 6;
      }
      ++v11;
    }
    *((_QWORD *)a1 + 1) = v10;
  }
LABEL_22:
  if ( a1[1] )
  {
    MiLogNotifyPageHeat(a1);
    LOBYTE(v8) = HvlNotifyPageHeat(*a1 & 1, KeGetCurrentIrql() < 2u, a1[1], (__int64)(a1 + 4));
    a1[1] = 0;
  }
  if ( v9 )
  {
    if ( (*a1 & 6) == 4 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E38E40, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)&qword_140E38E40);
      }
      LOBYTE(v8) = KeAbPostRelease((ULONG_PTR)&qword_140E38E40);
    }
    else
    {
      LOBYTE(v8) = (unsigned __int8)MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, CurrentThread);
    }
  }
  if ( v6 )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      v8 = (__int64)&CurrentThread->152;
      if ( *(_QWORD *)v8 != v8 )
      {
        LOBYTE(v8) = KiCheckForKernelApcDelivery();
      }
    }
  }
  return v8;
}
