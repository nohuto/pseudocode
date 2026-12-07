/*
 * XREFs of RaidAdapterDevicePowerUpSrbComplete
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 */

void __fastcall RaidAdapterDevicePowerUpSrbComplete(__int64 a1)
{
  __int64 v1; // rdx
  _IRP *v2; // rcx

  v1 = *(_QWORD *)(a1 + 216);
  v2 = *(_IRP **)(a1 + 160);
  *(_BYTE *)(v1 + 4560) = 0;
  RaidAdapterPowerUpDeviceCompletionLastStep(v2, v1);
}
