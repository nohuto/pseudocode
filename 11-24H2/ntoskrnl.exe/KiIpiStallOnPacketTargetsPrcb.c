/*
 * XREFs of KiIpiStallOnPacketTargetsPrcb
 * Callers:
 *     KeChangeMemoryAttributes
 *     KeFlushProcessWriteBuffers
 *     KeQueryTotalCycleTimeThread
 *     KeSynchronizeAddressPolicy
 *     KeSynchronizeSecurityDomain
 *     KeUpdateThreadTag
 *     KiIpiStallOnPacketTargets
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiIpiStallOnPacketTargetsPrcb(__int64 a1, struct _KPRCB *a2)
{
  __int64 result; // rax
  unsigned int i; // ebx

  result = (unsigned int)a2->PacketBarrier;
  for ( i = 0; (_DWORD)result; result = (unsigned int)a2->PacketBarrier )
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
