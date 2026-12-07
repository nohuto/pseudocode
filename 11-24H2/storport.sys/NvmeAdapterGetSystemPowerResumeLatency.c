/*
 * XREFs of NvmeAdapterGetSystemPowerResumeLatency
 * Callers:
 *     NvmeAdapterStartDevice
 *     NvmePowerSettingCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall NvmeAdapterGetSystemPowerResumeLatency(int a1)
{
  int v1; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    return 500LL;
  }
  if ( v1 == 1 )
  {
    return 100LL;
  }
  return 50LL;
}
