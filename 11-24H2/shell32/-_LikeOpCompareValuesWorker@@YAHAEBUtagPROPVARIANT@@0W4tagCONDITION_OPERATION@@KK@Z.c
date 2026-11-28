/*
 * XREFs of ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801DF470
 * Callers:
 *     ?LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AEBU_tagpropertykey@@HHPEAUIPropertyInfoProvider@@HKPEAH@Z @ 0x1800177A0 (-LikeOpCompareValues@CConditionEvaluator@@QEAAJAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@AE.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Release@CWordMatch@@UEAAKXZ @ 0x1801E20B0 (-Release@CWordMatch@@UEAAKXZ.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180324288 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x180585734 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ??0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z @ 0x18058BC20 (--0CWordMatch@@QEAA@W4tagCONDITION_OPERATION@@@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18058CD88 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z @ 0x18058D504 (-WordMatch@CWordMatch@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall _LikeOpCompareValuesWorker(
        PROPVARIANT *propvarIn,
        PROPVARIANT *a2,
        enum tagCONDITION_OPERATION a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v8; // edi
  const WCHAR *v9; // rbp
  const WCHAR *lpStringValue; // rax
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r14
  CWordMatch *v13; // rax
  CWordMatch *v14; // rax
  struct IWordSink *v15; // rbx
  unsigned int NLSString; // edi
  DWORD v17; // edx
  unsigned int v18; // r13d
  int v19; // r12d
  WCHAR *v20; // rbx
  LPCWSTR lpStringSource; // [rsp+40h] [rbp-38h] BYREF
  LPCWSTR v23; // [rsp+48h] [rbp-30h] BYREF
  int v24; // [rsp+90h] [rbp+18h] BYREF

  v24 = 0;
  v8 = 0;
  v9 = PropVariantToStringWithDefault(a2, &pszStart);
  lpStringValue = PropVariantToStringWithDefault(propvarIn, &pszStart);
  v12 = lpStringValue;
  if ( a3 != COP_VALUE_STARTSWITH )
  {
    if ( a3 == COP_VALUE_ENDSWITH )
    {
      v17 = a5 | 0x200000;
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
                if ( CWordMatch::Initialize(v14, v12, a4, a5) >= 0 )
                {
                  CWordMatch::WordMatch(v15, v9, &v24);
                  v8 = v24;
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
      v17 = a5 | 0x400000;
    }
LABEL_24:
    NLSString = ~FindNLSString(a4, v17, v9, -1, v12, -1, 0LL);
    return NLSString >> 31;
  }
  v18 = a5;
  if ( a4 != 1042 || CScriptAutoDetection::HasScript((CScriptAutoDetection *)&g_scriptAutoDetection, v9, v11) )
    goto LABEL_23;
  lpStringSource = 0LL;
  v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (CKoreanDecomposition *)&g_koreanDecomposition,
          v9,
          (unsigned __int16 **)&lpStringSource);
  if ( v19 >= 0 )
  {
    v23 = 0LL;
    v19 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
            (CKoreanDecomposition *)&g_koreanDecomposition,
            v12,
            (unsigned __int16 **)&v23);
    if ( v19 >= 0 )
    {
      v20 = (WCHAR *)v23;
      v8 = FindNLSString(0x412u, v18 | 0x100000, lpStringSource, -1, v23, -1, 0LL) >= 0;
      CoTaskMemFree(v20);
    }
    CoTaskMemFree((LPVOID)lpStringSource);
  }
  if ( v19 )
  {
LABEL_23:
    v17 = v18 | 0x100000;
    goto LABEL_24;
  }
  return v8;
}
