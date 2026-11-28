/*
 * XREFs of ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1802EAE04
 * Callers:
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1802EBAA8 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FEDD0 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     LoadIconWithScaleDown @ 0x18011E13C (LoadIconWithScaleDown.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802504EC (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180250550 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1802EB1C0 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1802EB5A0 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x18037325C (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x1803A99D4 (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 */

__int64 __fastcall CreateIconFromImagePath(struct AppInfo *a1, LPCWCH lpString2, HICON *phico)
{
  unsigned int v6; // esi
  HRESULT CurrentContextParameters; // edi
  const unsigned __int16 *v8; // rdx
  const WCHAR *NonMRTImageSubstring; // rax
  unsigned __int16 *v10; // r12
  unsigned __int16 *v11; // r13
  struct IMrtResourceManager *v12; // rbx
  unsigned int v13; // eax
  bool v14; // r9
  unsigned int v15; // eax
  bool v16; // r9
  unsigned int v17; // eax
  bool v18; // r9
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 *v23; // [rsp+40h] [rbp-49h] BYREF
  __int64 v24; // [rsp+48h] [rbp-41h]
  __int64 v25; // [rsp+50h] [rbp-39h]
  struct IMrtResourceManager *v26; // [rsp+58h] [rbp-31h] BYREF
  DWORD dwProcessId[2]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v28; // [rsp+68h] [rbp-21h]
  __int64 v29; // [rsp+70h] [rbp-19h]
  unsigned __int16 *v30; // [rsp+78h] [rbp-11h] BYREF
  __int64 v31; // [rsp+80h] [rbp-9h]
  __int64 v32; // [rsp+88h] [rbp-1h]
  unsigned __int16 *v33; // [rsp+90h] [rbp+7h] BYREF
  __int64 v34; // [rsp+98h] [rbp+Fh]
  __int64 v35; // [rsp+A0h] [rbp+17h]
  int TileColorTheme; // [rsp+F8h] [rbp+6Fh]
  unsigned int ScaleFactorForPart; // [rsp+100h] [rbp+77h]
  struct IWICImagingFactory *ppv; // [rsp+108h] [rbp+7Fh] BYREF

  *phico = 0LL;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
  TileColorTheme = CLauncherSettings::GetTileColorTheme();
  if ( ScaleFactorForPart == 100 )
    goto LABEL_9;
  if ( ScaleFactorForPart == 140 || ScaleFactorForPart == 150 || ScaleFactorForPart == 160 )
  {
    v6 = 56;
    goto LABEL_10;
  }
  if ( ScaleFactorForPart != 180 && ScaleFactorForPart != 225 )
  {
LABEL_9:
    v6 = 40;
    goto LABEL_10;
  }
  v6 = 72;
LABEL_10:
  if ( !lpString2 || !*lpString2 )
    return (unsigned int)-2147221497;
  if ( !(unsigned int)_o__wcsicmp(lpString2, L".Default_Dark_Icon")
    || !(unsigned int)_o__wcsicmp(lpString2, L".Default_Light_Icon") )
  {
    v19 = _o__wcsicmp(lpString2, L".Default_Light_Icon");
    if ( v6 == 40 )
    {
      v20 = 11410LL;
      v21 = 11413LL;
    }
    else
    {
      if ( v6 == 56 )
      {
        v20 = 11414LL;
        if ( v19 )
          v20 = 11411LL;
        return (unsigned int)LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v20, v6, v6, phico);
      }
      v20 = 11412LL;
      v21 = 11415LL;
    }
    if ( !v19 )
      v20 = v21;
    return (unsigned int)LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v20, v6, v6, phico);
  }
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  *(_QWORD *)dwProcessId = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)dwProcessId);
  v28 = -1LL;
  v29 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  v31 = -1LL;
  v32 = -1LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  v34 = -1LL;
  v35 = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(a1, &v33, &v26, &v30, (DWORD)dwProcessId);
  if ( CurrentContextParameters >= 0 )
  {
    ppv = 0LL;
    CurrentContextParameters = CoCreateInstance(
                                 &CLSID_WICImagingFactory2,
                                 0LL,
                                 1u,
                                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                 (LPVOID *)&ppv);
    if ( CurrentContextParameters < 0 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      goto LABEL_28;
    }
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    NonMRTImageSubstring = (const WCHAR *)MRTUtils::FindNonMRTImageSubstring(lpString2, v8);
    v10 = v30;
    if ( NonMRTImageSubstring != lpString2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v11 = v33;
      v24 = -1LL;
      v25 = -1LL;
      v12 = v26;
      CurrentContextParameters = GetLocalizedIconPath(
                                   lpString2,
                                   *(_QWORD *)dwProcessId,
                                   v10,
                                   ScaleFactorForPart,
                                   TileColorTheme,
                                   v33,
                                   v26,
                                   &v23);
      if ( CurrentContextParameters >= 0 )
      {
        v13 = DirectUI::RelPixToPixel((DirectUI *)v6);
        CreateIconFromImagePathWithWIC(ppv, v23, v13, v14, phico);
        if ( *phico )
        {
LABEL_26:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          goto LABEL_27;
        }
        if ( TileColorTheme )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          v24 = -1LL;
          v25 = -1LL;
          CurrentContextParameters = GetLocalizedIconPath(
                                       lpString2,
                                       *(_QWORD *)dwProcessId,
                                       v10,
                                       ScaleFactorForPart,
                                       0,
                                       v11,
                                       v12,
                                       &v23);
          if ( CurrentContextParameters >= 0 )
          {
            v15 = DirectUI::RelPixToPixel((DirectUI *)v6);
            CreateIconFromImagePathWithWIC(ppv, v23, v15, v16, phico);
          }
        }
      }
    }
    if ( !*phico )
    {
      CurrentContextParameters = STORAGE_SHValidateMSUri(lpString2);
      if ( CurrentContextParameters >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        CurrentContextParameters = STORAGE_SHGetPathFromMsUri(lpString2, v10, &v23);
        if ( CurrentContextParameters >= 0 )
        {
          v17 = DirectUI::RelPixToPixel((DirectUI *)v6);
          CreateIconFromImagePathWithWIC(ppv, v23, v17, v18, phico);
        }
      }
    }
    goto LABEL_26;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)dwProcessId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  return (unsigned int)CurrentContextParameters;
}
