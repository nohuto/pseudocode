/*
 * XREFs of RaidUnitIsRegisteredForIdleDetection
 * Callers:
 *     RaAcquirePowerRefWorkRoutine
 *     RaUnitDeregisterFromIdleDetection
 *     RaUnitPowerCapIoctl
 *     RaUnitRegisterForIdleDetection
 *     StorpUnitInitializePoFxPower
 * Callees:
 *     <none>
 */

char __fastcall RaidUnitIsRegisteredForIdleDetection(__int64 a1)
{
  if ( FeatureFixKcsanRacyAccessV2 )
  {
    return (*(_DWORD *)(a1 + 504) & 0x8000) != 0;
  }
  else
  {
    return *(_BYTE *)(a1 + 505) >> 7;
  }
}
