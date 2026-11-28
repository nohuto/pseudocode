/*
 * XREFs of ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802C2930
 * Callers:
 *     InitPropVariantFromStringEx @ 0x1800BE3FC (InitPropVariantFromStringEx.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800F19E4 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _InitPropVariantFromParsedUI1String(const unsigned __int16 *a1, struct tagPROPVARIANT *a2)
{
  int v3; // ebx
  unsigned __int64 v4; // r9
  void *v5; // rcx
  const WCHAR *v6; // rax
  LONG i; // edi
  PWSTR v8; // rax
  __int64 v9; // r15
  __int64 v10; // r14
  const WCHAR *v11; // rdi
  PCWSTR pszFirst; // [rsp+30h] [rbp-48h] BYREF
  int piRet; // [rsp+38h] [rbp-40h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = -2147024809;
  if ( *a1 )
  {
    pszFirst = 0LL;
    v4 = -1LL;
    do
      ++v4;
    while ( a1[v4] );
    v3 = _AllocStringWorker<CTLocalAllocPolicy>((__int64)a1, (__int64)a2, a1, v4, 2LL, (STRSAFE_LPWSTR *)&pszFirst);
    if ( v3 >= 0 )
    {
      v6 = pszFirst;
      for ( i = 1; v6; v6 = v8 + 2 )
      {
        v8 = StrStrW(v6, L"; ");
        if ( !v8 )
          break;
        ++i;
        *v8 = 0;
      }
      v9 = i;
      v3 = CTCoAllocPolicy::Alloc(v5, 1, i, (void **)&a2->bstrblobVal.pData);
      if ( v3 < 0 )
      {
LABEL_17:
        PropVariantClear(a2);
      }
      else
      {
        a2->lVal = i;
        v10 = 0LL;
        v11 = pszFirst;
        a2->vt = 4113;
        while ( v11 && *v11 && v10 < v9 )
        {
          piRet = 0;
          if ( !StrToIntExW(v11, 0, &piRet) || (piRet & 0xFFFFFF00) != 0 )
          {
            v3 = -2147024883;
            goto LABEL_17;
          }
          a2->bstrblobVal.pData[v10++] = piRet;
          v11 += lstrlenW(v11) + 1;
        }
      }
      LocalFree((HLOCAL)pszFirst);
    }
  }
  return (unsigned int)v3;
}
