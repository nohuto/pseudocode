/*
 * XREFs of AreExternalFeatureDependenciesEnabled @ 0x1801829D0
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_AreDependenciesEnabled @ 0x18012CC1C (wil_details_AreDependenciesEnabled.c)
 *     Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline @ 0x180182A50 (Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline.c)
 *     GetFeatureDescriptor @ 0x180182A7C (GetFeatureDescriptor.c)
 *     IsFeatureTestReady @ 0x180189614 (IsFeatureTestReady.c)
 */

__int64 __fastcall AreExternalFeatureDependenciesEnabled(unsigned int a1)
{
  unsigned int v2; // ebx
  __int64 FeatureDescriptor; // rax
  BOOL v5; // eax

  v2 = 0;
  if ( (unsigned int)Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline()
    && (unsigned int)IsFeatureTestReady(a1) )
  {
    return 2LL;
  }
  FeatureDescriptor = GetFeatureDescriptor(a1);
  if ( FeatureDescriptor )
  {
    v5 = -wil_details_AreDependenciesEnabled(FeatureDescriptor);
    if ( v5 )
    {
      if ( v5 )
        return 2;
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
