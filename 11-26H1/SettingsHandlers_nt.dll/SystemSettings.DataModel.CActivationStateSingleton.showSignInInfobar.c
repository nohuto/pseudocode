/*
 * XREFs of ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z
 * Callers:
 *     ?get_IsApplicable@CActivationSubsMFA@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ChangePathRegistryKeyForMFAFeature@@@details@wil@@QEAA_NXZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::showSignInInfobar(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int8 *a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  HKEY v5; // rcx
  DWORD v7; // [rsp+20h] [rbp-18h]
  SystemSettings::DataModel::CActivationStateSingleton *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = this;
  v3 = 0;
  if ( a2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
      1u,
      a3);
    *a2 = 0;
    LODWORD(v8) = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ChangePathRegistryKeyForMFAFeature>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ChangePathRegistryKeyForMFAFeature>::GetImpl'::`2'::impl) )
    {
      v5 = HKEY_CURRENT_USER;
      hKey = HKEY_CURRENT_USER;
    }
    else
    {
      v5 = hKey;
    }
    if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                v5,
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\MfaRequiredInClipRenew",
                L"Verify Multifactor Authentication in Cliprenew",
                &v8,
                v7) >= 0
      && (_DWORD)v8 == 1 )
    {
      *a2 = 1;
    }
  }
  else
  {
    v3 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
