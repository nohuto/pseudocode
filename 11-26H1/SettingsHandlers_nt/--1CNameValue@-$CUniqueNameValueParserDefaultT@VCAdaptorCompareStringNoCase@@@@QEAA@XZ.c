/*
 * XREFs of ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x1802517F8
 * Callers:
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180252374 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18025300C (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue(__int64 *a1)
{
  SH<unsigned short *,SH_SSTRING>::Reset(a1 + 1);
  return SH<unsigned short *,SH_SSTRING>::Reset(a1);
}
