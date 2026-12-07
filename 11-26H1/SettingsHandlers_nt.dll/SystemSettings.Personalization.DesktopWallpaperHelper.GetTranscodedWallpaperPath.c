/*
 * XREFs of ?GetTranscodedWallpaperPath@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBGPEAGI@Z
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$16
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetTranscodedWallpaperPath(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _WORD **); // rbx
  int v9; // r12d
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // esi
  __int64 v13; // rdi
  int (__fastcall *v14)(__int64, _QWORD, DWORD *); // rbx
  HMONITOR v15; // rax
  HKEY *v16; // rax
  unsigned int v17; // ebx
  HRESULT v18; // eax
  __int64 v19; // rdx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  DWORD Type; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData[2]; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  RECT rc; // [rsp+60h] [rbp-A0h] BYREF
  BYTE Data[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v30; // [rsp+72h] [rbp-8Eh]
  _BYTE v31[254]; // [rsp+290h] [rbp+190h] BYREF
  __int16 v32; // [rsp+38Eh] [rbp+28Eh]
  tagMONITORINFO mi; // [rsp+390h] [rbp+290h] BYREF
  unsigned __int16 v34[128]; // [rsp+3D0h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  if ( a3 )
  {
    *a3 = 0;
    v7 = *(_QWORD *)this;
    if ( !*(_QWORD *)this )
    {
      v5 = -2147467259;
      v6 = 898LL;
      goto LABEL_3;
    }
    memset_0(v34, 0, sizeof(v34));
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _WORD **))(*(_QWORD *)v7 + 32LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v9 = -1;
    v26 = -1LL;
    v27 = -1LL;
    v10 = v8(v7, 0LL, &v25);
    v5 = v10;
    if ( v10 < 0 )
    {
      v11 = 907LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
        (const char *)(unsigned int)v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      return v5;
    }
    if ( !v25 || !*v25 )
    {
      Type = 0;
      v10 = (*(__int64 (__fastcall **)(_QWORD, DWORD *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, &Type);
      v5 = v10;
      if ( v10 < 0 )
      {
        v11 = 914LL;
        goto LABEL_12;
      }
      v12 = 0;
      if ( Type )
      {
        while ( 1 )
        {
          *(_QWORD *)cbData = 0LL;
          v13 = *(_QWORD *)this;
          v14 = *(int (__fastcall **)(__int64, _QWORD, DWORD *))(**(_QWORD **)this + 40LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)cbData,
            0LL);
          if ( v14(v13, v12, cbData) >= 0 )
          {
            rc = 0LL;
            if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, RECT *))(**(_QWORD **)this + 56LL))(
                    *(_QWORD *)this,
                    *(_QWORD *)cbData,
                    &rc) )
            {
              v15 = MonitorFromRect(&rc, 1u);
              if ( v15 )
              {
                mi.cbSize = 40;
                memset(&mi.rcMonitor, 0, 36);
                if ( GetMonitorInfoW(v15, &mi) )
                {
                  if ( (mi.dwFlags & 1) != 0 )
                  {
                    break;
                  }
                }
              }
            }
          }
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)cbData);
          if ( ++v12 >= Type )
          {
            goto LABEL_20;
          }
        }
        StringCchCopyW(v34, 0x80uLL, *(size_t **)cbData);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)cbData);
      }
    }
LABEL_20:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    if ( v34[0] )
    {
      *(_QWORD *)&rc.left = 0LL;
      v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&rc);
      if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, v16) )
      {
        v17 = 0;
        while ( 1 )
        {
          if ( StringCchPrintfW((unsigned __int16 *)&mi, 0x20uLL, (size_t *)L"TranscodedImageCache_%03d", v17) >= 0 )
          {
            memset_0(Data, 0, 0x320uLL);
            Type = 0;
            cbData[0] = 800;
            if ( !RegQueryValueExW(*(HKEY *)&rc.left, (LPCWSTR)&mi, 0LL, &Type, Data, cbData)
              && Type == 3
              && cbData[0] == 800
              && *(_WORD *)Data == 0xC37A
              && v30 == 1 )
            {
              v32 = 0;
              if ( !(unsigned int)_o__wcsicmp((__int64)v31, (__int64)v34) )
              {
                break;
              }
            }
          }
          if ( ++v17 >= 0x100 )
          {
            goto LABEL_35;
          }
        }
        v9 = v17;
      }
LABEL_35:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&rc);
    }
    ppszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszPath,
      0LL);
    v18 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x4000u, 0LL, &ppszPath);
    v5 = v18;
    if ( v18 < 0 )
    {
      v19 = 1000LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
        (const char *)(unsigned int)v18);
LABEL_44:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&ppszPath);
      return v5;
    }
    if ( v9 >= 0 )
    {
      LODWORD(phkResult) = v9;
      v18 = StringCchPrintfW(
              a3,
              0x104uLL,
              (size_t *)L"%s\\Microsoft\\Windows\\Themes\\Transcoded_%03d",
              ppszPath,
              phkResult);
      v5 = v18;
      if ( v18 < 0 )
      {
        v19 = 1006LL;
        goto LABEL_41;
      }
      if ( PathFileExistsW(a3) )
      {
        goto LABEL_44;
      }
    }
    v5 = StringCchPrintfW(a3, 0x104uLL, (size_t *)L"%s\\Microsoft\\Windows\\Themes\\TranscodedWallpaper", ppszPath);
    goto LABEL_44;
  }
  v5 = -2147024809;
  v6 = 896LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
    (const char *)v5);
  return v5;
}
