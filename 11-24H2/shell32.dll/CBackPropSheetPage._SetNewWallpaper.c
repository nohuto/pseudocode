/*
 * XREFs of ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 * Callers:
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z
 *     ?SHWNetGetConnection@@YAKPEBGPEAGPEAK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Str_SetPtrW
 */

__int64 __fastcall CBackPropSheetPage::_SetNewWallpaper(LPWSTR *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // r15
  _WORD *v3; // rbx
  HLOCAL v5; // rsi
  int v6; // eax
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // r14
  unsigned int v10; // r14d
  WCHAR v11; // ax
  DWORD Connection; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  LPWSTR *v20; // rcx
  const WCHAR *v21; // rdx
  HLOCAL v23; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  _BYTE LocalName[16]; // [rsp+40h] [rbp-20h] BYREF

  v2 = a2;
  hMem = 0LL;
  v3 = 0LL;
  v23 = 0LL;
  v5 = 0LL;
  if ( !a2 )
  {
    v8 = -2147024809;
    goto LABEL_33;
  }
  v6 = _AllocString<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, (STRSAFE_LPWSTR *)&hMem);
  v5 = hMem;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( *((_WORD *)hMem + v9) );
    wcscpy((wchar_t *)LocalName, L"Ą");
    v10 = v9 + 1;
    v8 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, 0x104uLL, &v23);
    if ( v8 >= 0 )
    {
      if ( v10 <= 1 || *((_WORD *)v5 + 1) != 58 )
      {
        v3 = v23;
LABEL_18:
        v17 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, _WORD *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                          + 32LL))(
                g_pActiveDesk,
                v3,
                *(unsigned int *)LocalName,
                0LL);
        v8 = v17;
        if ( v17 >= 0 )
        {
          if ( v17 != 458986 )
          {
            goto LABEL_36;
          }
          LocalFree(v3);
          wcscpy((wchar_t *)LocalName, L"ࠤ");
          v19 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v18, 64, 0x824uLL, &v23);
          v3 = v23;
          v8 = v19;
          if ( v19 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                            + 32LL))(
                   g_pActiveDesk,
                   v23,
                   *(unsigned int *)LocalName,
                   0LL);
          }
          if ( !v8 )
          {
LABEL_36:
            if ( StrCmpICW(v3, (LPCWSTR)v5) )
            {
              if ( (unsigned int)IsValidBitmapWallpaperType(v2) )
              {
                v2 = 0LL;
              }
              Str_SetPtrW(this + 685, v2);
              v8 = (*(__int64 (__fastcall **)(struct IActiveDesktop *, HLOCAL, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
                     g_pActiveDesk,
                     v5,
                     0LL);
            }
            GetWallpaperWithPath((char *)v5, (char *)v3, *(int *)LocalName);
            v20 = this + 688;
            v21 = v3;
            if ( this[685] )
            {
              v21 = this[685];
            }
            if ( !*v20 )
            {
              Str_SetPtrW(v20, v21);
            }
          }
        }
        goto LABEL_33;
      }
      v11 = *(_WORD *)v5;
      v3 = v23;
      wcscpy((wchar_t *)&LocalName[6], L":");
      *(_WORD *)&LocalName[4] = v11;
      Connection = SHWNetGetConnection((LPCWSTR)&LocalName[4], (LPWSTR)v23, (LPDWORD)LocalName);
      if ( Connection != 234 )
      {
LABEL_11:
        if ( !Connection && *v3 == 92 && v3[1] == 92 )
        {
          StringCchCatW(v3, *(unsigned int *)LocalName, (char *)v5 + 4);
          if ( (int)StringCchCopyW((char *)v5, v10, (char *)v3) < 0 )
          {
            LocalFree(v5);
            v16 = _AllocString<CTLocalAllocPolicy>(v15, v14, v3, (STRSAFE_LPWSTR *)&hMem);
            v5 = hMem;
            v8 = v16;
            if ( v16 < 0 )
            {
              goto LABEL_33;
            }
          }
        }
        goto LABEL_18;
      }
      *(_DWORD *)LocalName += v10;
      v8 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64, *(unsigned int *)LocalName, &v23);
      if ( v8 >= 0 )
      {
        v3 = v23;
        Connection = SHWNetGetConnection((LPCWSTR)&LocalName[4], (LPWSTR)v23, (LPDWORD)LocalName);
        goto LABEL_11;
      }
    }
    v3 = v23;
  }
LABEL_33:
  LocalFree(v5);
  LocalFree(v3);
  return (unsigned int)v8;
}
