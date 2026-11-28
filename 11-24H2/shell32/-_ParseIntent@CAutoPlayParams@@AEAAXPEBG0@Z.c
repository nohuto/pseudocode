/*
 * XREFs of ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x1802FE324
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802FF270 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800410CC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x1802FD6F4 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AEAAHPEBG0PEAPEAG@Z @ 0x1802FD7B4 (-_GetPrivateProfileKeyEnumeration@CAutoPlayParams@@AEAAHPEBG0PEAPEAG@Z.c)
 */

void __fastcall CAutoPlayParams::_ParseIntent(CAutoPlayParams *this, PCWSTR pszPathIn, const unsigned __int16 *a3)
{
  unsigned int v5; // r14d
  unsigned int *v6; // rbx
  unsigned int v7; // r15d
  __int64 v8; // rsi
  CAutoPlayParams *v9; // rcx
  CAutoPlayParams *v10; // rcx
  WCHAR *v11; // rsi
  const WCHAR *i; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  WCHAR *v16; // rsi
  const WCHAR *j; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszMore; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR psz2[5]; // [rsp+40h] [rbp-C0h]
  PCWSTR v24[5]; // [rsp+68h] [rbp-98h]
  WCHAR ReturnedString[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  psz2[0] = L"1";
  psz2[1] = L"Y";
  psz2[2] = L"Yes";
  psz2[3] = L"T";
  psz2[4] = L"True";
  v24[0] = L"0";
  v24[1] = L"N";
  v24[2] = L"No";
  v24[3] = L"F";
  v24[4] = L"False";
  memset_0(pszPathOut, 0, 0x208uLL);
  memset_0(ReturnedString, 0, 0x208uLL);
  if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"autorun.inf") >= 0 )
  {
    v5 = 0;
    v6 = (unsigned int *)&unk_18063D508;
    do
    {
      GetPrivateProfileStringW(L"Content", *((LPCWSTR *)v6 - 1), &pszStart, ReturnedString, 0x104u, pszPathOut);
      v7 = 0;
      v8 = 0LL;
      do
      {
        if ( StrCmpIW(ReturnedString, psz2[v8]) )
        {
          if ( !StrCmpIW(ReturnedString, v24[v8]) )
            *((_DWORD *)this + 25) |= *v6;
        }
        else
        {
          *((_DWORD *)this + 24) |= *v6;
          CAutoPlayParams::_FoundContent(this, *v6);
        }
        ++v7;
        ++v8;
      }
      while ( v7 < 5 );
      ++v5;
      v6 += 4;
    }
    while ( v5 < 3 );
    pszMore = 0LL;
    if ( (unsigned int)CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
                         v9,
                         L"ExclusiveContentPaths",
                         pszPathOut,
                         (unsigned __int16 **)&pszMore) )
    {
      v11 = (WCHAR *)pszMore;
      for ( i = pszMore; *i; i += v15 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, pszPathIn, i) >= 0 )
        {
          pv = 0LL;
          if ( (int)_AllocString<CTCoAllocPolicy>(v14, v13, ReturnedString, (char **)&pv) >= 0
            && (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                      (HDPA *)this + 13,
                      pv) < 0 )
          {
            CoTaskMemFree(pv);
          }
        }
        v15 = -1LL;
        do
          ++v15;
        while ( i[v15] );
      }
      LocalFree(v11);
    }
    if ( (unsigned int)CAutoPlayParams::_GetPrivateProfileKeyEnumeration(
                         v10,
                         L"IgnoreContentPaths",
                         pszPathOut,
                         (unsigned __int16 **)&pszMore) )
    {
      v16 = (WCHAR *)pszMore;
      for ( j = pszMore; *j; j += v20 + 1 )
      {
        if ( PathCchCombine(ReturnedString, 0x104uLL, pszPathIn, j) >= 0 )
        {
          pv = 0LL;
          if ( (int)_AllocString<CTCoAllocPolicy>(v19, v18, ReturnedString, (char **)&pv) >= 0
            && (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                      (HDPA *)this + 14,
                      pv) < 0 )
          {
            CoTaskMemFree(pv);
          }
        }
        v20 = -1LL;
        do
          ++v20;
        while ( j[v20] );
      }
      LocalFree(v16);
    }
  }
}
