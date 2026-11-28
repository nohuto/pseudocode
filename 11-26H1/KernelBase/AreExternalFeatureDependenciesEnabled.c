/*
 * XREFs of AreExternalFeatureDependenciesEnabled @ 0x1801821D0
 * Callers:
 *     <none>
 * Callees:
 *     wil_details_AreDependenciesEnabled @ 0x1801367A4 (wil_details_AreDependenciesEnabled.c)
 *     Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledDeviceUsageNoInline @ 0x180182248 (Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline @ 0x1801822A4 (Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline.c)
 *     GetFeatureDescriptor @ 0x1801822D4 (GetFeatureDescriptor.c)
 *     IsFeatureTestReady @ 0x18018908C (IsFeatureTestReady.c)
 */

__int64 __fastcall AreExternalFeatureDependenciesEnabled(unsigned int a1)
{
  unsigned int v3; // ebx
  __int64 FeatureDescriptor; // rax
  BOOL v5; // eax

  if ( (unsigned int)Feature_Servicing_UndockedKeys_TestReady__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline()
    && (unsigned int)IsFeatureTestReady(a1) )
  {
    return 2LL;
  }
  v3 = 0;
  FeatureDescriptor = GetFeatureDescriptor(a1);
  if ( FeatureDescriptor )
  {
    v5 = -wil_details_AreDependenciesEnabled(FeatureDescriptor);
    v3 = 1;
    if ( v5 )
    {
      if ( v5 )
        return 2;
      else
        return 0;
    }
  }
  return v3;
}
