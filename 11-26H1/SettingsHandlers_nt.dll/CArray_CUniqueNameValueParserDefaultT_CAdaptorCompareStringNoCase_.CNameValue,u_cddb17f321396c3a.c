/*
 * XREFs of ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z
 * Callers:
 *     ??1?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAA@XZ
 *     ?Check2Grow@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@IEAAJH@Z
 *     ?Parse@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z
 * Callees:
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?MemoryAlloc@@YAPEAX_K@Z
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     memcpy_0
 */

__int64 __fastcall CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  unsigned int v2; // edi
  __int64 v3; // rbp
  void *v5; // r12
  int v6; // r14d
  const void *v7; // rdx
  __int64 *v8; // r15
  int v9; // ebx
  __int64 v10; // rcx
  __int64 *v11; // rcx
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = a2;
  v5 = 0LL;
  v13 = 0LL;
  if ( *(_DWORD *)a1 != a2 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( a2 < v6 )
    {
      v6 = a2;
    }
    if ( a2 > 0 )
    {
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v5 = MemoryAlloc(16 * v3);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v13);
      if ( !v5 )
      {
        v13 = 0LL;
        v2 = -2147024882;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
        goto LABEL_19;
      }
      if ( v6 )
      {
        v7 = *(const void **)(a1 + 8);
        if ( !v7 )
        {
          v7 = 0LL;
        }
        memcpy_0(v5, v7, 16LL * v6);
      }
    }
    v8 = (__int64 *)(a1 + 8);
    if ( (int)v3 < *(_DWORD *)(a1 + 4) )
    {
      v9 = v3;
      do
      {
        v10 = *v8;
        if ( !*v8 )
        {
          v10 = 0LL;
        }
        v11 = (__int64 *)(16LL * v9 + v10);
        if ( v11 )
        {
          CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue(v11);
        }
        ++v9;
      }
      while ( v9 < *(_DWORD *)(a1 + 4) );
    }
    v13 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
    *v8 = (__int64)v5;
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)a1 = v3;
  }
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v13);
  return v2;
}
