/*
 * XREFs of ??1CNameValuePairs@@QEAA@XZ @ 0x18024D7B4
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18024DA80 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x180099F74 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CNameValuePairs::~CNameValuePairs(CNameValuePairs *this)
{
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)this + 104);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 11);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 10);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 9);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 7);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 5);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 3);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)this + 2);
}
