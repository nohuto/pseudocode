/*
 * XREFs of ?ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x180100B14
 * Callers:
 *     ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FD8C0 (-GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?get_IsApplicable@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180102A10 (-get_IsApplicable@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800F86AC (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802A3DF0 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ShouldShowKmsInfobar(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        bool *a2)
{
  bool v4; // bl
  int LicensingStatus; // edi
  _BYTE v7[8]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v8; // [rsp+28h] [rbp-60h]
  __int128 v9; // [rsp+30h] [rbp-58h]
  __int128 v10; // [rsp+40h] [rbp-48h]
  __int64 v11; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+68h] [rbp-20h]
  __int64 v13; // [rsp+70h] [rbp-18h]

  v4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v7);
  if ( LicensingStatus >= 0 && !(unsigned int)_o__wcsicmp(v11, L"Volume:GVLK") )
    v4 = *((_DWORD *)this + 72) == 7;
  *a2 = v4;
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v7);
  return (unsigned int)LicensingStatus;
}
