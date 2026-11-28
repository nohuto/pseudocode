/*
 * XREFs of wil_InitializeFeatureStaging @ 0x180045078
 * Callers:
 *     HidRegisterMinidriver @ 0x1800389D0 (HidRegisterMinidriver.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x180020274 (wil_details_FeatureDescriptors_SkipPadding.c)
 *     wil_details_EvaluateFeatureDependencies @ 0x18003950C (wil_details_EvaluateFeatureDependencies.c)
 *     wil_details_RegisterFeatureUsageProvider @ 0x18003978C (wil_details_RegisterFeatureUsageProvider.c)
 *     wil_details_PopulateInitialConfiguredFeatureStates @ 0x180045138 (wil_details_PopulateInitialConfiguredFeatureStates.c)
 */

__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  _QWORD *i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  ULONGLONG ObservedChangeStamp; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( LODWORD(WPP_MAIN_CB.DeviceObjectExtension) )
    return 0LL;
  LODWORD(WPP_MAIN_CB.DeviceObjectExtension) = 1;
  ObservedChangeStamp = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; ; i = v2 + 56 )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( !v2 )
      break;
    if ( !v2[29] && !v2[30] && !v2[28] )
    {
      if ( RtlRegisterFeatureConfigurationChangeNotification(
             (PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK)wil_details_ReevaluateOnFeatureConfigurationChange,
             0LL,
             &ObservedChangeStamp,
             (PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = 0LL;
      }
      else
      {
        v0 = 1;
      }
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( !(_DWORD)result )
    return 0LL;
  if ( v0 )
    return 0LL;
  return result;
}
