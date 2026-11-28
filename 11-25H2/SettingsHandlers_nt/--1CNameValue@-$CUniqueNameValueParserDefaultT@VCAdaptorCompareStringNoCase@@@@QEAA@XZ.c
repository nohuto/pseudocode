/*
 * XREFs of ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x1802A79BC
 * Callers:
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x1802A84AC (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802A9114 (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVDH_SSTRING@@@@QEAAXXZ @ 0x18005546C (-Reset@-$SH@PEAGVDH_SSTRING@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue(_QWORD *a1)
{
  SH<unsigned short *,DH_SSTRING>::Reset(a1 + 1);
  return SH<unsigned short *,DH_SSTRING>::Reset(a1);
}
