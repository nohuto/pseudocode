/*
 * XREFs of ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180252AEC
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18024DA80 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1802517B0 (--1-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCA.c)
 *     ?Parse@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z @ 0x180252648 (-Parse@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z.c)
 *     ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180252694 (-ParseInt@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@.c)
 *     ?ParseLicenseState@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802526DC (-ParseLicenseState@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareSt.c)
 *     ?ParseNotificationID@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802527C8 (-ParseNotificationID@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompare.c)
 *     ?ParseString@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAPEAG@Z @ 0x180252CA8 (-ParseString@CNameValuePairs@@CAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCa.c)
 *     ?ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180252CF0 (-ParseUxDifferentiator@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorCompa.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180252EE4 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 */

__int64 __fastcall CNameValuePairs::ParsePolicy(CNameValuePairs *this, unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD v7[2]; // [rsp+20h] [rbp-10h] BYREF

  v7[0] = 0LL;
  v7[1] = 0LL;
  memset_0(this, 0, 0x88uLL);
  v4 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::Parse((__int64)v7, a2);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseLicenseState((__int64)this, (__int64)v7);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseNotificationID((__int64)this, (__int64)v7);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseString(v7, L"GraceEndDate", (char *)this + 40);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseString(v7, L"SkuId", (char *)this + 24);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseInt((__int64)v7, (__int64)L"LastConsumptionReason", (unsigned int *)this + 13);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseString(v7, L"LicenseExpirationDate", (char *)this + 56);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseInt((__int64)v7, (__int64)L"LastValidationError", (unsigned int *)this + 16);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseString(v7, L"KernelTimebombDate", (char *)this + 72);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_2;
  v4 = CNameValuePairs::ParseString(v7, L"PartialProductKey", (char *)this + 80);
  v5 = v4;
  if ( v4 < 0
    || (v4 = CNameValuePairs::ParseString(v7, L"ProductKeyType", (char *)this + 88), v5 = v4, v4 < 0)
    || (v4 = CNameValuePairs::ParseUxDifferentiator(this, v7), v5 = v4, v4 < 0)
    || (v4 = CNameValuePairs::ParseVLActivationOrder(this, v7), v5 = v4, v4 < 0) )
  {
LABEL_2:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  }
  else
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v5 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::~CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>((__int64)v7);
  return v5;
}
