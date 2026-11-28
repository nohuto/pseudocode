/*
 * XREFs of ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800F86AC
 * Callers:
 *     ?GetProperty@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FC960 (-GetProperty@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x180100B14 (-ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x180106058 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180106160 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x1802A36B0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802A3DF0 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802A7E8C (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::ShouldShowKmsInfobar_::_1_::dtor$0 @ 0x1802D614A (_SystemSettings--DataModel--CActivationStateSingleton--ShouldShowKmsInfobar_--_1_--dtor$0.c)
 *     _CLicensingMappings::GetLicensingInformation_::_1_::dtor$0 @ 0x1802D635E (_CLicensingMappings--GetLicensingInformation_--_1_--dtor$0.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVDH_SSTRING@@@@QEAAXXZ @ 0x18005546C (-Reset@-$SH@PEAGVDH_SSTRING@@@@QEAAXXZ.c)
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800F75C4 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 */

void __fastcall CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO(
        CNameValuePairs::LICENSING_STATUS_INFO *this)
{
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)this + 72);
  SH<unsigned short *,DH_SSTRING>::Reset((_QWORD *)this + 6);
  SH<unsigned short *,DH_SSTRING>::Reset((_QWORD *)this + 5);
  SH<unsigned short *,DH_SSTRING>::Reset((_QWORD *)this + 4);
  SH<unsigned short *,DH_SSTRING>::Reset((_QWORD *)this + 3);
  SH<unsigned short *,DH_SSTRING>::Reset((_QWORD *)this + 2);
  SH<unsigned short *,DH_SSTRING>::Reset((_QWORD *)this + 1);
}
