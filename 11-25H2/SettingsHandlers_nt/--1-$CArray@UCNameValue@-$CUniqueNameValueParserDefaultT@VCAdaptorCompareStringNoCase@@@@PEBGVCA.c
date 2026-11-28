/*
 * XREFs of ??1?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1802A7974
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802A8C14 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802A9114 (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 */

void __fastcall CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::~CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>(
        __int64 a1)
{
  CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
    a1,
    0LL);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
}
