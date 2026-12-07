/*
 * XREFs of AcpiEvaluateOscVsmMethodOnRootBus
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     ACPIAmliEvaluateOsc
 */

__int64 __fastcall AcpiEvaluateOscVsmMethodOnRootBus(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rcx
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+54h] [rbp+Ch]

  v6 = 0;
  v7 = AcpiSecureKernelRunning & 1;
  v3 = *(__int64 **)(RootDeviceExtension + 760);
  v5 = SB_OSC_VSM_UUID;
  return ACPIAmliEvaluateOsc(v3, (__int64)&v5, a3, 2u, &v6);
}
