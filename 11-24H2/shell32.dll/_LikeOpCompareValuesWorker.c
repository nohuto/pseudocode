/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z
 * Callees:
 *     ??0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z
 *     ?Release@CWordMatch@@UEAAKXZ
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        LCID a4,
        unsigned int a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // rbp
  const WCHAR *lpStringValue; // rax
  const unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // r14
  CWordMatch *v13; // rax
  CWordMatch *v14; // rax
  struct IWordSink *v15; // rbx
  __int64 v16; // r9
  unsigned int NLSString; // edi
  DWORD v18; // edx
  unsigned int v19; // r13d
  int v20; // r12d
  WCHAR *v21; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v24; // [rsp+48h] [rbp-30h] BYREF
  int v25; // [rsp+90h] [rbp+18h] BYREF

  v25 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszStart);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszStart);
  v12 = (unsigned __int16 *)lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v18 = a5 | 0x200000;
    }
    else
    {
      if ( a3 != COP_VALUE_CONTAINS )
      {
        if ( a3 != COP_VALUE_NOTCONTAINS )
        {
          if ( a3 == COP_DOSWILDCARDS )
          {
            LOBYTE(v8) = PathMatchSpecExW(v9, lpStringValue, 0) == 0;
          }
          else if ( (unsigned int)(a3 - 12) <= 1 )
          {
            v13 = (CWordMatch *)wil::details::heap_allocator::allocate(0x230uLL);
            if ( v13 )
            {
              v14 = CWordMatch::CWordMatch(v13, a3);
              v15 = (struct IWordSink *)v14;
              if ( v14 )
              {
                if ( (int)CWordMatch::Initialize(v14, v12, (const unsigned __int16 *)a4, a5) >= 0 )
                {
                  CWordMatch::WordMatch(v15, v9, &v25, v16);
                  v8 = v25;
                }
                CWordMatch::Release((CWordMatch *)v15);
              }
            }
          }
          return v8;
        }
        NLSString = FindNLSString(a4, a5 | 0x400000, v9, -1, lpStringValue, -1, 0LL);
        return NLSString >> 31;
      }
      v18 = a5 | 0x400000;
    }
LABEL_24:
    NLSString = ~FindNLSString(a4, v18, v9, -1, v12, -1, 0LL);
    return NLSString >> 31;
  }
  v19 = a5;
  if ( a4 != 1042
    || (unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, v9, v11) )
  {
    goto LABEL_23;
  }
  lpStringSource = 0LL;
  v20 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
          v9,
          (char **)&lpStringSource);
  if ( v20 >= 0 )
  {
    v24 = 0LL;
    v20 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
            v12,
            (char **)&v24);
    if ( v20 >= 0 )
    {
      v21 = (WCHAR *)v24;
      v8 = FindNLSString(0x412u, v19 | 0x100000, lpStringSource, -1, v24, -1, 0LL) >= 0;
      CoTaskMemFree(v21);
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v20 )
  {
LABEL_23:
    v18 = v19 | 0x100000;
    goto LABEL_24;
  }
  return v8;
}
