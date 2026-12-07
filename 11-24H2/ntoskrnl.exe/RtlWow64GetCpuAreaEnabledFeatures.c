/*
 * XREFs of RtlWow64GetCpuAreaEnabledFeatures
 * Callers:
 *     PspWow64GetContextThread
 *     PspWow64InitThread
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PspWow64SetContextThread
 *     PspWow64SetupCpuArea
 * Callees:
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

unsigned __int64 __fastcall RtlWow64GetCpuAreaEnabledFeatures(int *a1)
{
  unsigned __int64 result; // rax
  int v2; // ecx
  int v3; // ecx
  int *v4; // r8
  unsigned __int64 EnabledFeatures; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v2 = *a1;
  if ( (v2 & 0x10000) != 0 )
  {
    EnabledFeatures = SharedUserData.XState.EnabledFeatures;
    RtlpRemoveArchDisallowedXStateFeatures(v2, &EnabledFeatures);
    result = EnabledFeatures & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (EnabledFeatures & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      *v4 = v3 | 0x10040;
    }
  }
  return result;
}
