/*
 * XREFs of ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1805181D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsIconHeaderProperty@@YAHPEBG@Z @ 0x18051799C (-IsIconHeaderProperty@@YAHPEBG@Z.c)
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z @ 0x1805179F0 (-IsShowDeskIconProperty@@YAHPEBG@Z.c)
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x180519270 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 *     ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x180519A4C (-_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x180519BBC (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z @ 0x180519E84 (-_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::Write(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  int v3; // ebp
  HRESULT State; // ebx
  CBackPropSheetPage *v8; // rcx
  int v9; // r8d
  int v10; // r8d
  PWSTR v12; // rax
  int v13; // eax
  __int64 v14; // r8
  LPCWSTR *v15; // r15
  int v16; // r13d
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // rcx
  CLSID pclsid; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszIconFile[264]; // [rsp+250h] [rbp-258h] BYREF

  v3 = 0;
  State = -2147024809;
  if ( a2 && a3 )
  {
    if ( a3->vt == 19 && *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_TILE") )
      State = CBackPropSheetPage::_SetNewWallpaperTile(v8, a3->cyVal.Lo, v9);
    if ( a3->vt == 8 )
    {
      if ( *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_Path") )
      {
        *((_DWORD *)this + 1368) = 1;
        return (unsigned int)CBackPropSheetPage::_SetNewWallpaper(
                               (CBackPropSheetPage *)((char *)this - 48),
                               a3->bstrVal,
                               v10);
      }
      if ( (unsigned int)IsIconHeaderProperty(a2) )
      {
        State = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)((char *)this - 48));
        if ( State >= 0 )
        {
          pclsid = 0LL;
          StringCchCopyW((char *)psz, 260LL, (char *)a2 + 12);
          State = SHCLSIDFromString(psz, &pclsid);
          if ( State >= 0 )
          {
            v12 = StrChrW(a2 + 8, 0x3Au);
            State = -2147467259;
            if ( v12 )
            {
              StringCchCopyW((char *)psz, 260LL, (char *)v12 + 2);
              StringCchCopyW((char *)pszIconFile, 260LL, a3->pcVal);
              v13 = PathParseIconLocationW(pszIconFile);
              return (unsigned int)CBackPropSheetPage::_SetIconPath(
                                     (CBackPropSheetPage *)((char *)this - 48),
                                     &pclsid,
                                     psz,
                                     pszIconFile,
                                     v13);
            }
          }
        }
      }
    }
    else if ( a3->vt == 11 && (unsigned int)IsShowDeskIconProperty(a2) )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( aSp0[v14] );
      v15 = (LPCWSTR *)&off_18065A4D8;
      v16 = StrCmpNIW(a2, L"SP_1", v14);
      while ( (unsigned __int64)v3 < 6 )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( aSp0[v17] );
        if ( !lstrcmpiW(&a2[(unsigned int)v17], *v15) )
        {
          v18 = a3->iVal == 0xFFFF;
          v19 = (v16 == 0 ? 6 : 0) + (__int64)v3;
          if ( *((_DWORD *)this + 2 * v19 + 1312) != v18 )
          {
            *((_DWORD *)this + 2 * v19 + 1312) = v18;
            *((_DWORD *)this + 2 * v19 + 1313) = 1;
            *((_DWORD *)this + 1336) = 1;
          }
          return 0;
        }
        ++v3;
        v15 += 4;
      }
    }
  }
  return (unsigned int)State;
}
