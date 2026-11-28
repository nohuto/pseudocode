/*
 * XREFs of ?BinarySearch@?$CSortAlgorithmsT@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@VCAdaptorCompareStringNoCase@@@@SA_NPEBGAEBV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@PEAH@Z @ 0x1802A79E8
 * Callers:
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x1802A7DA4 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 * Callees:
 *     ?Compare@?$CAdaptorCompareStringNoCase@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBG@@SAHPEBG0@Z @ 0x1802A7D74 (-Compare@-$CAdaptorCompareStringNoCase@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCom.c)
 */

bool __fastcall CSortAlgorithmsT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CIteratorDefault<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,CPoliciesDefault>,CAdaptorCompareStringNoCase>::BinarySearch(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  int v3; // ebp
  int v7; // esi
  unsigned int v8; // ebx
  signed int v9; // r13d
  bool result; // al

  v3 = *(_DWORD *)(a2 + 8);
  if ( v3 )
  {
    v7 = 0;
    v8 = *(_DWORD *)(a2 + 8);
    if ( v3 > 0 )
    {
      do
      {
        v9 = v7 + (v8 >> 1);
        if ( (int)CAdaptorCompareStringNoCase<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *>::Compare(
                    *(_QWORD *)(*(_QWORD *)a2 + 16LL * v9),
                    a1) >= 0 )
        {
          v8 >>= 1;
        }
        else
        {
          v7 = v9 + 1;
          v8 += -1 - (v8 >> 1);
        }
      }
      while ( (int)v8 > 0 );
    }
    result = v7 < v3
          && (int)CAdaptorCompareStringNoCase<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *>::Compare(
                    a1,
                    *(_QWORD *)(*(_QWORD *)a2 + 16LL * v7)) >= 0;
    if ( a3 )
      *a3 = v7;
  }
  else
  {
    result = 0;
    if ( a3 )
      *a3 = 0;
  }
  return result;
}
