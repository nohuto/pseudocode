/*
 * XREFs of MiWaitForPageMoveComplete
 * Callers:
 *     MiGetHugeRange
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPartitionNodePageCounts
 *     MiTradePage
 *     MiTryUnlinkNodeLargePages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiWaitForPageMoveComplete(__int64 a1, char a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  unsigned int v5; // edi

  if ( (a2 & 4) != 0 )
  {
    v3 = 15208LL;
  }
  else
  {
    v3 = (a2 & 1) != 0 ? 15200LL : 15192LL;
  }
  result = *(_QWORD *)(v3 + a1);
  v5 = 0;
  while ( (_WORD)result )
  {
    if ( (++v5 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v5);
    }
    else
    {
      _mm_pause();
    }
    result = *(_QWORD *)(v3 + a1);
  }
  return result;
}
