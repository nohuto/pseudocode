/*
 * XREFs of ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802C26D0
 * Callers:
 *     InitPropVariantFromStringEx @ 0x1800BE3FC (InitPropVariantFromStringEx.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _InitPropVariantFromParsedString(char *a1, struct tagPROPVARIANT *a2)
{
  unsigned __int16 *v2; // rsi
  __int64 v5; // rcx
  int v6; // eax
  int v7; // ebx
  int v8; // edi
  const WCHAR *v9; // r8
  PWSTR v10; // rax
  int v11; // ecx
  BYTE *v12; // r12
  void *v13; // rcx
  unsigned int v14; // r10d
  int v15; // eax
  WCHAR *v16; // r14
  unsigned int v17; // edi
  PWSTR v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r14
  unsigned __int64 i; // rdi
  PCWSTR pszStart; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v25; // [rsp+28h] [rbp-D8h] BYREF
  void *v26; // [rsp+30h] [rbp-D0h] BYREF
  char v27[528]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = (unsigned __int16 *)v27;
  pszStart = (PCWSTR)v27;
  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  if ( (unsigned int)lstrlenW((LPCWSTR)a1) < 0x104 )
  {
    v6 = StringCchCopyW(v27, 260LL, a1);
  }
  else
  {
    v6 = _AllocString<CTCoAllocPolicy>(v5, 260LL, (const WCHAR *)a1, (char **)&pszStart);
    v2 = (unsigned __int16 *)pszStart;
  }
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = 0;
    v9 = v2;
    while ( v9 )
    {
      v10 = StrChrW(v9, 0x3Bu);
      v11 = v8 + 1;
      if ( !v10 )
        v11 = v8;
      v9 = v10 + 1;
      v8 = v11;
      if ( !v10 )
        v9 = 0LL;
    }
    LODWORD(pszStart) = v8 + 1;
    if ( v8 != -1 )
    {
      v26 = 0LL;
      v12 = 0LL;
      v25 = 0LL;
      v7 = ULongLongMult((unsigned int)(v8 + 1), 8uLL, &v25);
      if ( v7 >= 0 )
      {
        v15 = CTCoAllocPolicy::Alloc(v13, 1, v25, &v26);
        v14 = (unsigned int)pszStart;
        v7 = v15;
        v12 = (BYTE *)v26;
      }
      if ( v7 >= 0 )
      {
        v16 = v2;
        v17 = 0;
        while ( v16 )
        {
          if ( v17 >= v14 )
            goto LABEL_24;
          v18 = StrChrW(v16, 0x3Bu);
          if ( v18 )
            *v18++ = 0;
          StrTrimW(v16, L" ");
          if ( lstrlenW(v16) <= 0 || (v7 = _AllocString<CTCoAllocPolicy>(v20, v19, v16, (char **)&v12[8 * v17]), v7 < 0) )
          {
            v14 = (unsigned int)pszStart;
            v16 = v18;
            if ( v7 < 0 )
            {
LABEL_24:
              if ( v7 < 0 )
                goto LABEL_27;
              break;
            }
          }
          else
          {
            v14 = (unsigned int)pszStart;
            ++v17;
            v16 = v18;
          }
        }
        if ( v17 )
        {
          a2->vt = 4127;
          a2->lVal = v17;
          a2->bstrblobVal.pData = v12;
          goto LABEL_30;
        }
LABEL_27:
        v21 = v17;
        for ( i = 0LL; i < v21; ++i )
          CoTaskMemFree(*(LPVOID *)&v12[8 * i]);
        CoTaskMemFree(v12);
      }
    }
  }
LABEL_30:
  if ( v2 && v2 != (unsigned __int16 *)v27 )
    CoTaskMemFree(v2);
  return (unsigned int)v7;
}
