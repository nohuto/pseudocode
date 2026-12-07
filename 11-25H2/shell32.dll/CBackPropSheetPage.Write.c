/*
 * XREFs of ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ
 *     ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z
 *     ?IsIconHeaderProperty@@YAHPEBG@Z
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBackPropSheetPage::Write(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  int v3; // ebp
  int State; // ebx
  CBackPropSheetPage *v8; // rcx
  PWSTR v10; // rax
  __int64 v11; // r8
  LPCWSTR *v12; // r15
  int v13; // r13d
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rcx
  CLSID pclsid; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszIconFile[264]; // [rsp+250h] [rbp-258h] BYREF

  v3 = 0;
  State = -2147024809;
  if ( a2 && a3 )
  {
    if ( a3->vt == 19 && *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_TILE") )
    {
      State = CBackPropSheetPage::_SetNewWallpaperTile(v8, a3->lVal);
    }
    if ( a3->vt == 8 )
    {
      if ( *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_Path") )
      {
        *((_DWORD *)this + 1368) = 1;
        return (unsigned int)CBackPropSheetPage::_SetNewWallpaper((LPWSTR *)this - 6, a3->bstrVal);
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
            v10 = StrChrW(a2 + 8, 0x3Au);
            State = -2147467259;
            if ( v10 )
            {
              StringCchCopyW((char *)psz, 260LL, (char *)v10 + 2);
              StringCchCopyW((char *)pszIconFile, 260LL, a3->pcVal);
              PathParseIconLocationW(pszIconFile);
              return (unsigned int)CBackPropSheetPage::_SetIconPath(
                                     (CBackPropSheetPage *)((char *)this - 48),
                                     &pclsid,
                                     psz,
                                     pszIconFile);
            }
          }
        }
      }
    }
    else if ( a3->vt == 11 && (unsigned int)IsShowDeskIconProperty(a2) )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( aSp0[v11] );
      v12 = (LPCWSTR *)&off_18065A4D8;
      v13 = StrCmpNIW(a2, L"SP_1", v11);
      while ( (unsigned __int64)v3 < 6 )
      {
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( aSp0[v14] );
        if ( !lstrcmpiW(&a2[(unsigned int)v14], *v12) )
        {
          v15 = a3->iVal == 0xFFFF;
          v16 = (v13 == 0 ? 6 : 0) + (__int64)v3;
          if ( *((_DWORD *)this + 2 * v16 + 1312) != v15 )
          {
            *((_DWORD *)this + 2 * v16 + 1312) = v15;
            *((_DWORD *)this + 2 * v16 + 1313) = 1;
            *((_DWORD *)this + 1336) = 1;
          }
          return 0;
        }
        ++v3;
        v12 += 4;
      }
    }
  }
  return (unsigned int)State;
}
