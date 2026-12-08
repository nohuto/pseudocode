/*
 * XREFs of KiIpiWaitForRequestBarrier
 * Callers:
 *     KeInvalidateAllCaches
 *     KeInvalidateRangeAllCaches
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 *     MiFlushTbList
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiIpiWaitForRequestBarrier(struct _KPRCB *a1)
{
  __int64 result; // rax
  unsigned int i; // ebx

  result = (unsigned int)a1->PacketBarrier;
  for ( i = 0; (_DWORD)result; result = (unsigned int)a1->PacketBarrier )
  {
    if ( (++i & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(i);
    }
    else
    {
      _mm_pause();
    }
  }
  return result;
}
