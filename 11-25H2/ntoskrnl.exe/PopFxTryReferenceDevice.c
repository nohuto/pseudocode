/*
 * XREFs of PopFxTryReferenceDevice
 * Callers:
 *     PoFxPowerControl
 *     PoFxSetTargetDripsDevicePowerState
 *     PopFxAllocatePowerIrp
 *     PopFxLockDevice
 *     PopFxPlatformIdleVeto
 *     PopFxProcessorIdleVeto
 *     PopFxProcessWork
 *     PopFxUpdatePlatformIdleState
 *     PopFxUpdateProcessorIdleState
 *     PopPepPlatformStateRegistered
 * Callees:
 *     KeSetEvent
 */

__int64 __fastcall PopFxTryReferenceDevice(__int64 a1, int a2)
{
  unsigned int v2; // r8d

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 244));
  v2 = 0;
  if ( *(_BYTE *)(a1 + 240) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 244), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 248), 0, 0);
    }
    return (unsigned int)-1073741738;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4LL * a2 + 272));
  }
  return v2;
}
