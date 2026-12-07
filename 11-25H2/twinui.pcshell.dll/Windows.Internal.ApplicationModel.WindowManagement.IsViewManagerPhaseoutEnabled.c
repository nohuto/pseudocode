/*
 * XREFs of ?IsViewManagerPhaseoutEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 * Callers:
 *     ?ShouldMoveUWLMIntoShellProcess@UwpWindowLifecycleManagement@Shell@Internal@Windows@@YA_NXZ
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsIDKOnHoloEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsIDKOnXboxEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsMinShellPresent@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ViewManagerPhaseout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall Windows::Internal::ApplicationModel::WindowManagement::IsViewManagerPhaseoutEnabled(
        Windows::Internal::ApplicationModel::WindowManagement *this)
{
  Windows::Internal::ApplicationModel::WindowManagement *v1; // rcx
  char IsIDKOnXboxEnabled; // al
  char v3; // dl
  __int64 v4; // r8
  __int64 v5; // r9
  Windows::Internal::ApplicationModel::WindowManagement *v6; // rcx
  char v7; // bl
  char v8; // di
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  pulDeviceFamily = 17;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  IsIDKOnXboxEnabled = Windows::Internal::ApplicationModel::WindowManagement::IsIDKOnXboxEnabled(v1);
  v6 = (Windows::Internal::ApplicationModel::WindowManagement *)pulDeviceFamily;
  v7 = 0;
  v8 = IsIDKOnXboxEnabled;
  if ( pulDeviceFamily == 16 )
  {
    if ( !Windows::Internal::ApplicationModel::WindowManagement::IsMinShellPresent((Windows::Internal::ApplicationModel::WindowManagement *)0x10) )
    {
      goto LABEL_16;
    }
    v6 = (Windows::Internal::ApplicationModel::WindowManagement *)pulDeviceFamily;
  }
  if ( (_DWORD)v6 == 5 && v8 || (_DWORD)v6 == 11 && v8 || (_DWORD)v6 == 12 && v8 )
  {
    goto LABEL_16;
  }
  if ( (_DWORD)v6 == 10 )
  {
    if ( !Windows::Internal::ApplicationModel::WindowManagement::IsIDKOnHoloEnabled(v6) )
    {
      LODWORD(v6) = pulDeviceFamily;
      goto LABEL_13;
    }
LABEL_16:
    v7 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ViewManagerPhaseout>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ViewManagerPhaseout>::GetImpl'::`2'::impl,
      1u,
      v4,
      v5);
    return v7;
  }
LABEL_13:
  if ( (_DWORD)v6 == 3 || (_DWORD)v6 == 9 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::__private_IsEnabledPreCheck(
      `wil::Feature<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::GetImpl'::`2'::impl,
      v3);
    goto LABEL_16;
  }
  return v7;
}
