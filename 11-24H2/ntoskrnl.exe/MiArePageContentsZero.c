/*
 * XREFs of MiArePageContentsZero
 * Callers:
 *     MiConvertLargeActivePageToChain
 *     MiCreateSharedZeroPages
 *     MiCreateSystemPageTable
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiGetPage
 *     MiGetPerfectFreeOrZeroPage
 *     MiIdealClusterPage
 *     MiInitializeSystemPageTable
 *     MiInsertPageInFreeOrZeroedList
 *     MiManageUltraSpacePageTable
 *     MiReplenishPageSlist
 *     MiSlistGetFreePage
 *     MiUnlinkFreeOrZeroedPage
 * Callees:
 *     KeCheckForZeroPage
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIsPageOnBadList
 *     MiMapPageInHyperSpaceWorker
 *     MiPageNotZero
 *     MiUnmapPageInHyperSpaceWorker
 */

__int64 __fastcall MiArePageContentsZero(ULONG_PTR BugCheckParameter2, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  ULONG_PTR v3; // r14
  __int64 v4; // rsi
  unsigned __int8 CurrentIrql; // di
  int v6; // ecx
  __int64 v7; // rbx
  __m128i *v8; // rbp
  unsigned __int8 v9; // cl
  __int64 result; // rax

  v2 = a2;
  v3 = BugCheckParameter2;
  v4 = 48 * BugCheckParameter2 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( KeGetCurrentPrcb()->MmInternal )
  {
    v6 = (unsigned __int8)BYTE2(*(_DWORD *)(v4 + 32)) >> 6;
    if ( v6 != 3 )
    {
      if ( v6 != 1 && (v7 = 16LL, v2 > 0x10) || (v7 = v2) != 0 )
      {
        do
        {
          if ( (*(_DWORD *)(v4 + 32) & 0x40000000) == 0 && !MiIsPageOnBadList(v4) )
          {
            v8 = (__m128i *)MiMapPageInHyperSpaceWorker(v3, 0LL, 0x20000000LL);
            if ( KeCheckForZeroPage((__int64)v8) )
            {
              MiPageNotZero(v8, v3);
            }
            MiUnmapPageInHyperSpaceWorker((unsigned __int64)v8, 0x11u, 0);
          }
          v4 += 48LL;
          ++v3;
          if ( (--v7 & 0x3F) == 0 && KeShouldYieldProcessor() )
          {
            if ( CurrentIrql == 2 )
            {
              break;
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(a2) = CurrentIrql;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
            }
            __writecr8(CurrentIrql);
            v9 = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              LOBYTE(a2) = 2;
              KiRaiseIrqlProcessIrqlFlags(v9, a2);
            }
          }
        }
        while ( v7 );
      }
    }
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
