/*
 * XREFs of ?BinarySearch@?$CSortAlgorithmsT@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@VCAdaptorCompareStringNoCase@@@@SA_NPEBGAEBV?$CIteratorDefault@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@VCPoliciesDefault@@@@PEAH@Z @ 0x180251824
 * Callers:
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x180251C0C (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 * Callees:
 *     ?Compare@?$CAdaptorCompareStringNoCase@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBG@@SAHPEBG0@Z @ 0x180251BDC (-Compare@-$CAdaptorCompareStringNoCase@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCom.c)
 */

char __fastcall CSortAlgorithmsT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CIteratorDefault<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,CPoliciesDefault>,CAdaptorCompareStringNoCase>::BinarySearch(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  int v3; // ebp
  int *v4; // rdi
  unsigned int v7; // ebx
  int v8; // esi
  signed int v9; // r13d
  __int64 v10; // rcx
  __int64 v11; // rdx
  bool v12; // sf
  char result; // al

  v3 = *(_DWORD *)(a2 + 8);
  v4 = a3;
  if ( v3 )
  {
    v7 = *(_DWORD *)(a2 + 8);
    v8 = 0;
    if ( v3 > 0 )
    {
      do
      {
        v9 = (v7 >> 1) + v8;
        v10 = *(_QWORD *)(*(_QWORD *)a2 + 16LL * v9);
        if ( !v10 )
          v10 = 0LL;
        if ( (int)CAdaptorCompareStringNoCase<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *>::Compare(
                    v10,
                    a1) >= 0 )
        {
          v7 >>= 1;
        }
        else
        {
          v8 = v9 + 1;
          v7 += -1 - (v7 >> 1);
        }
      }
      while ( (int)v7 > 0 );
      v4 = a3;
    }
    if ( v8 >= v3 )
      goto LABEL_14;
    v11 = *(_QWORD *)(*(_QWORD *)a2 + 16LL * v8);
    if ( !v11 )
      v11 = 0LL;
    v12 = (int)CAdaptorCompareStringNoCase<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *>::Compare(
                 a1,
                 v11) < 0;
    result = 1;
    if ( v12 )
LABEL_14:
      result = 0;
    if ( v4 )
      *v4 = v8;
  }
  else
  {
    result = 0;
    if ( a3 )
      *a3 = 0;
  }
  return result;
}
