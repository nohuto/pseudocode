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
  _DWORD *v5; // rbx
  int v6; // ebp
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v8; // rax
  int v9; // esi
  __int64 v10; // r10
  __int64 v11; // r8
  unsigned __int64 v12; // r11
  int v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  v15 = 0;
  v5 = a1;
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
    LOBYTE(v8) = MiTryAcquirePushLockUnordered((volatile signed __int64 *)&qword_140E38E40, a2, (__int64)a3, &v15);
    v9 = (unsigned __int8)v8;
    if ( !(_BYTE)v8 )
    {
      v5[1] = 0;
      goto LABEL_22;
    }
  }
  else
  {
    v9 = 1;
    LOBYTE(v8) = MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
  }
  v10 = qword_140E2ED78;
  if ( qword_140E2ED78 != *((_QWORD *)v5 + 1) )
  {
    v8 = (unsigned int)v5[1];
    a1 = v5 + 4;
    a4 = (unsigned __int64)&v5[2 * v8 + 4];
    while ( (unsigned __int64)a1 < a4 )
    {
      a2 = *(_QWORD *)a1 >> 12;
      v8 = (*(_QWORD *)a1 & 0x3FFLL) + 1;
      v11 = (*(_QWORD *)a1 >> 10) & 3LL;
      if ( ((*(_QWORD *)a1 >> 10) & 3) != 0 )
      {
        do
        {
          v8 <<= 9;
          LODWORD(v11) = v11 - 1;
        }
        while ( (_DWORD)v11 );
      }
      v12 = v8 + a2;
      LOBYTE(v8) = 40;
      a3 = (_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL);
      while ( a2 < v12 )
      {
        if ( a2 > qword_140E2DD60 || (v8 = *a3 >> 54, (*a3 & 0x40000000000000LL) == 0) )
        {
          v5[1] = 0;
          a1 = (_DWORD *)a4;
          break;
        }
        ++a2;
        a3 += 6;
      }
      a1 += 2;
    }
    *((_QWORD *)v5 + 1) = v10;
  }
LABEL_22:
  if ( v5[1] )
  {
    MiLogNotifyPageHeat(v5);
    LOBYTE(v8) = HvlNotifyPageHeat(*v5 & 1, KeGetCurrentIrql() < 2u, v5[1], (__int64)(v5 + 4));
    v5[1] = 0;
  }
  if ( v9 )
  {
    if ( (*v5 & 6) == 4 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E38E40, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&qword_140E38E40);
      }
      LOBYTE(v8) = KeAbPostRelease((ULONG_PTR)&qword_140E38E40);
    }
    else
    {
      LOBYTE(v8) = (unsigned __int8)MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
    }
  }
  if ( v6 )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1 )
    {
      v8 = (__int64)&CurrentThread->152;
      if ( *(_QWORD *)v8 != v8 )
      {
        LOBYTE(v8) = KiCheckForKernelApcDelivery(a1, a2, a3, a4);
      }
    }
  }
  return v8;
}
