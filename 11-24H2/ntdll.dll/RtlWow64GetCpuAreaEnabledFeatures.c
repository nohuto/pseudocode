/*
 * XREFs of RtlWow64GetCpuAreaEnabledFeatures
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlWow64GetCpuAreaEnabledFeatures(_DWORD *a1)
{
  if ( (*a1 & 0x10000) == 0 )
  {
    return 0LL;
  }
  if ( (SharedUserData.XState.EnabledFeatures & 0x40000000000009FCLL) != 0 )
  {
    *a1 |= 0x10040u;
  }
  return SharedUserData.XState.EnabledFeatures & 0x40000000000009FCLL;
}
