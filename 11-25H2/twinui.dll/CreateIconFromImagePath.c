/*
 * XREFs of ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 * Callers:
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     LoadIconWithScaleDown
 */

__int64 __fastcall CreateIconFromImagePath(struct AppInfo *a1, LPCWCH lpString2, HICON *phico)
{
  unsigned int v6; // esi
  int CurrentContextParameters; // edi
  const unsigned __int16 *v8; // rdx
  const WCHAR *NonMRTImageSubstring; // rax
  unsigned __int16 *v10; // r12
  unsigned __int16 *v11; // r13
  struct IMrtResourceManager *v12; // rbx
  unsigned __int32 v13; // eax
  __int64 v14; // r9
  unsigned __int32 v15; // eax
  __int64 v16; // r9
  unsigned __int32 v17; // eax
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 *ppv; // [rsp+20h] [rbp-69h]
  unsigned __int16 *ppva; // [rsp+20h] [rbp-69h]
  unsigned __int16 *v25; // [rsp+40h] [rbp-49h] BYREF
  __int64 v26; // [rsp+48h] [rbp-41h]
  __int64 v27; // [rsp+50h] [rbp-39h]
  struct IMrtResourceManager *v28; // [rsp+58h] [rbp-31h] BYREF
  DWORD dwProcessId[2]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v30; // [rsp+68h] [rbp-21h]
  __int64 v31; // [rsp+70h] [rbp-19h]
  unsigned __int16 *v32; // [rsp+78h] [rbp-11h] BYREF
  __int64 v33; // [rsp+80h] [rbp-9h]
  __int64 v34; // [rsp+88h] [rbp-1h]
  unsigned __int16 *v35; // [rsp+90h] [rbp+7h] BYREF
  __int64 v36; // [rsp+98h] [rbp+Fh]
  __int64 v37; // [rsp+A0h] [rbp+17h]
  int TileColorTheme; // [rsp+F8h] [rbp+6Fh]
  int ScaleFactorForPart; // [rsp+100h] [rbp+77h]
  struct IWICImagingFactory *v40; // [rsp+108h] [rbp+7Fh] BYREF

  *phico = 0LL;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
  TileColorTheme = CLauncherSettings::GetTileColorTheme();
  if ( ScaleFactorForPart == 100 )
  {
    goto LABEL_9;
  }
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
  {
    return (unsigned int)-2147221497;
  }
  if ( !(unsigned int)_o__wcsicmp((__int64)lpString2, (__int64)L".Default_Dark_Icon")
    || !(unsigned int)_o__wcsicmp((__int64)lpString2, (__int64)L".Default_Light_Icon") )
  {
    v19 = _o__wcsicmp((__int64)lpString2, (__int64)L".Default_Light_Icon");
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
        {
          v20 = 11411LL;
        }
        return (unsigned int)LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v20, v6, v6, phico);
      }
      v20 = 11412LL;
      v21 = 11415LL;
    }
    if ( !v19 )
    {
      v20 = v21;
    }
    return (unsigned int)LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v20, v6, v6, phico);
  }
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  *(_QWORD *)dwProcessId = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)dwProcessId);
  v30 = -1LL;
  v31 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  v33 = -1LL;
  v34 = -1LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  v36 = -1LL;
  v37 = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(a1, &v35, &v28, &v32, (PWSTR *)dwProcessId);
  if ( CurrentContextParameters >= 0 )
  {
    v40 = 0LL;
    CurrentContextParameters = CoCreateInstance(
                                 &CLSID_WICImagingFactory2,
                                 0LL,
                                 1u,
                                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                 (LPVOID *)&v40);
    if ( CurrentContextParameters < 0 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
      goto LABEL_28;
    }
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    NonMRTImageSubstring = MRTUtils::FindNonMRTImageSubstring(lpString2, v8);
    v10 = v32;
    if ( NonMRTImageSubstring != lpString2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v11 = v35;
      v26 = -1LL;
      v27 = -1LL;
      v12 = v28;
      LODWORD(ppv) = TileColorTheme;
      CurrentContextParameters = GetLocalizedIconPath(
                                   lpString2,
                                   *(const WCHAR **)dwProcessId,
                                   (struct IMrtResourceManager *)v10,
                                   ScaleFactorForPart,
                                   ppv,
                                   (enum TILE_THEME_SELECTOR *)v35,
                                   v28,
                                   (unsigned __int16 *)&v25);
      if ( CurrentContextParameters >= 0 )
      {
        v13 = DirectUI::RelPixToPixel((DirectUI *)v6);
        CreateIconFromImagePathWithWIC(v40, v25, v13, v14, phico);
        if ( *phico )
        {
LABEL_26:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          goto LABEL_27;
        }
        if ( TileColorTheme )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          v26 = -1LL;
          v27 = -1LL;
          LODWORD(ppva) = 0;
          CurrentContextParameters = GetLocalizedIconPath(
                                       lpString2,
                                       *(const WCHAR **)dwProcessId,
                                       (struct IMrtResourceManager *)v10,
                                       ScaleFactorForPart,
                                       ppva,
                                       (enum TILE_THEME_SELECTOR *)v11,
                                       v12,
                                       (unsigned __int16 *)&v25);
          if ( CurrentContextParameters >= 0 )
          {
            v15 = DirectUI::RelPixToPixel((DirectUI *)v6);
            CreateIconFromImagePathWithWIC(v40, v25, v15, v16, phico);
          }
        }
      }
    }
    if ( !*phico )
    {
      CurrentContextParameters = STORAGE_SHValidateMSUri((__int64)lpString2);
      if ( CurrentContextParameters >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        CurrentContextParameters = STORAGE_SHGetPathFromMsUri((__int64)lpString2, (__int64)v10, (__int64)&v25);
        if ( CurrentContextParameters >= 0 )
        {
          v17 = DirectUI::RelPixToPixel((DirectUI *)v6);
          CreateIconFromImagePathWithWIC(v40, v25, v17, v18, phico);
        }
      }
    }
    goto LABEL_26;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)dwProcessId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  return (unsigned int)CurrentContextParameters;
}
