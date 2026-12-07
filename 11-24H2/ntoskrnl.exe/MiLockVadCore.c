/*
 * XREFs of MiLockVadCore
 * Callers:
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckProtoAccess
 *     MiCheckUserVirtualAddress
 *     MiCheckVirtualAddress
 *     MiClearVadTrimBehind
 *     MiGetVadWakeList
 *     MiInsertVadEvent
 *     MiLocateOldestSecure
 *     MiMakeSecureExclusive
 *     MiRemoveSecureEntry
 *     MiRemoveVadEvent
 *     MiSetVadDeleted
 *     MiSetVadFlags
 *     MiWriteVadFlags2
 *     MiZeroFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiLockVadCore(__int64 a1, char a2)
{
  unsigned __int8 CurrentIrql; // di
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned int v7; // esi

  if ( (a2 & 1) != 0 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  v4 = *(_DWORD *)(a1 + 48);
  do
  {
    while ( (v4 & 1) != 0 )
    {
      if ( (v4 & 2) != 0 )
      {
        v7 = 0;
        do
        {
          if ( (++v7 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v7);
          }
          else
          {
            _mm_pause();
          }
          v4 = *(_DWORD *)(a1 + 48);
        }
        while ( (v4 & 1) != 0 );
      }
      else
      {
        v4 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 48), v4 | 2, v4);
      }
    }
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 48), v4 & 0xFFFFFFFC | 1, v4);
  }
  while ( v5 != v4 );
  return CurrentIrql;
}
