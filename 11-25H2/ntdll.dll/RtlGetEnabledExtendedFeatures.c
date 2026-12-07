/*
 * XREFs of RtlGetEnabledExtendedFeatures
 * Callers:
 *     <none>
 * Callees:
 *     RtlpArchContextFlagFromMachine
 */

ULONG64 RtlGetEnabledExtendedFeatures(ULONG64 FeatureMask)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rax

  v1 = RtlpArchContextFlagFromMachine(
         0x8664u,
         FeatureMask & (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures));
  if ( (v1 & 0x10000) != 0 )
  {
    v3 = 0x40000000000009FFLL;
    return v3 & v2;
  }
  if ( (v1 & 0x100000) != 0 )
  {
    v3 = 0x4000000000060DFFLL;
    return v3 & v2;
  }
  if ( (v1 & 0x400000) != 0 )
  {
    return v2 & 4;
  }
  else
  {
    return 0LL;
  }
}
