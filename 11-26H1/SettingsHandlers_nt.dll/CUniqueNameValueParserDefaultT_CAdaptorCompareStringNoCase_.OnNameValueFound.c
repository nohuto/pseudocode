/*
 * XREFs of ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z
 * Callers:
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 * Callees:
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        _DWORD *a4)
{
  int v7; // edi
  int v8; // eax
  int v9; // ebx
  int v10; // ecx
  unsigned __int8 v11; // al
  int v12; // esi
  int v13; // eax
  int v15; // [rsp+20h] [rbp-28h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v17[3]; // [rsp+30h] [rbp-18h] BYREF

  v16 = 0LL;
  v17[0] = 0LL;
  v7 = 0;
  v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a2, &v16);
  v9 = v8;
  if ( v8 < 0
    || (v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a3, v17), v9 = v8, v8 < 0) )
  {
    v10 = v8;
  }
  else
  {
    v15 = 0;
    v9 = 0;
    v11 = CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
            a1,
            v16,
            &v15);
    v12 = v11;
    if ( v11
      || (v13 = CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Insert(
                  a1,
                  v15,
                  (__int64 *)&v16),
          v9 = v13,
          v13 >= 0) )
    {
      v7 = v12 ^ 1;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
    if ( v9 >= 0 )
    {
      if ( v7 )
      {
        *a4 = 1;
        goto LABEL_14;
      }
      v9 = -2147024809;
    }
    v10 = v9;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue((__int64 *)&v16);
  return (unsigned int)v9;
}
