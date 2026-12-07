/*
 * XREFs of ?DetectUnresponsiveProcess@UndockedSearchAppExperienceManager@@AEAA_NPEAUHWND__@@@Z
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_LivenessCheck_TimeoutUsed@AEBI@SearchAppExperienceManagerTelemetry@@SAXAEBI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61883920@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_61883920@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 */

bool __fastcall UndockedSearchAppExperienceManager::DetectUnresponsiveProcess(
        UndockedSearchAppExperienceManager *this,
        HWND a2)
{
  wil::details *v3; // rcx
  UINT uTimeout; // ebx
  UndockedSearchAppExperienceManager *v6; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR dwResult; // [rsp+60h] [rbp+18h] BYREF

  v6 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61883920>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61883920>::GetImpl'::`2'::impl);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61883920>::GetCachedVariantState(v3, (__int64)&v6);
  uTimeout = HIDWORD(v6);
  LODWORD(v6) = HIDWORD(v6);
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_LivenessCheck_TimeoutUsed<unsigned int const &>((int *)&v6);
  dwResult = 0LL;
  return SendMessageTimeoutW(a2, 0, 0LL, 0LL, 2u, uTimeout, &dwResult) == 0;
}
