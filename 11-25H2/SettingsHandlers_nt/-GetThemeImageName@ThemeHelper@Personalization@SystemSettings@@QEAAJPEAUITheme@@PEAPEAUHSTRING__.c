/*
 * XREFs of ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x180169BB0
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801EE3F0 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18003CAB8 (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x18005B2DC (-DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180064648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008B928 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180100DB0 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsEduThemeWithType@EduThemeHelpers@@YA_NAEBU_GUID@@AEBW4EduThemeTypes@@@Z @ 0x18016A3B0 (-IsEduThemeWithType@EduThemeHelpers@@YA_NAEBU_GUID@@AEBW4EduThemeTypes@@@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x18016A44C (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ @ 0x18016A64C (-IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ @ 0x18016CD30 (-ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1802BD554 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeImageName(
        SystemSettings::Personalization::ThemeHelper *this,
        struct ITheme *a2,
        HSTRING *a3)
{
  SystemSettings::Personalization::ThemeHelper *v5; // rsi
  int v6; // r14d
  __int64 v7; // rdx
  int v9; // eax
  unsigned int v10; // edi
  int (__fastcall *v11)(struct ITheme *, unsigned __int8 *); // rbx
  SystemSettings::Personalization::ThemeHelper *v12; // rcx
  const char *v13; // r9
  const char *v14; // r9
  EduThemeHelpers *v15; // rcx
  const unsigned __int16 *v16; // rdx
  wchar_t **i; // rcx
  OLECHAR *v18; // rax
  const enum EduThemeTypes *v19; // r8
  int v20; // r9d
  BOOL v21; // eax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v22; // rdx
  int ResourceStringById; // eax
  __int64 v24; // rdx
  BOOL v25; // eax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v26; // rdx
  const enum EduThemeTypes *v27; // r8
  const enum EduThemeTypes *v28; // r8
  const char *v29; // r9
  SystemSettings::Personalization::ThemeHelper *v30; // rcx
  WCHAR *FileNameW; // rax
  HSTRING *v32; // r8
  SystemSettings::DataModel *v33; // rsi
  HSTRING *v34; // r8
  struct _GUID v35; // [rsp+30h] [rbp-D0h] BYREF
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh] BYREF
  GUID rguid; // [rsp+48h] [rbp-B8h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String2[264]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v5 = SystemSettings::Personalization::g_themeHelperSingleton;
  v36 = 0;
  v37 = 0;
  v6 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)a2 + 264LL))(a2, &v36);
  if ( v6 < 0 )
  {
    v7 = 893LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)a2 + 432LL))(a2, &v37);
  if ( v6 < 0 )
  {
    v7 = 894LL;
    goto LABEL_3;
  }
  if ( ((unsigned int)CSlideshowSettings::s_PolicyAllowsSlideshow() || !v36) && !v37 )
  {
    *(_QWORD *)v35.Data4 = 0LL;
    v11 = *(int (__fastcall **)(struct ITheme *, unsigned __int8 *))(*(_QWORD *)a2 + 168LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (OLECHAR **)v35.Data4,
      0LL);
    if ( v11(a2, v35.Data4) < 0
      || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v12, *(const WCHAR **)v35.Data4) )
    {
      ResourceStringById = GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Personalize_Themes_SolidColor",
                             *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v5 + 30)
                                                                                                 + 64LL),
                             a3);
      v10 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v24 = 982LL;
        goto LABEL_60;
      }
      goto LABEL_61;
    }
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", String2, 260LL) )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)v35.Data4, -1, String2, -1, 1) == 2 )
      {
        v21 = IsOS(0x1Du);
        v22 = *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v5 + 30) + 64LL);
        if ( v21 )
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                                 v22,
                                 a3);
          v10 = ResourceStringById;
          if ( ResourceStringById >= 0 )
            goto LABEL_61;
          v24 = 919LL;
        }
        else
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameLight",
                                 v22,
                                 a3);
          v10 = ResourceStringById;
          if ( ResourceStringById >= 0 )
            goto LABEL_61;
          v24 = 923LL;
        }
        goto LABEL_60;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x392,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        v13);
    }
    if ( !(unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img19.jpg", String2, 260LL) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x39E,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        v14);
LABEL_18:
      rguid = 0LL;
      if ( EduThemeHelpers::ShouldEnableEduThemes(v15)
        && (*(int (__fastcall **)(struct ITheme *, GUID *))(*(_QWORD *)a2 + 120LL))(a2, &rguid) >= 0 )
      {
        StringFromGUID2(&rguid, sz, 39);
        for ( i = (wchar_t **)&unk_180330E10; i != &off_180330EA0; i += 3 )
        {
          v18 = sz;
          v19 = (const enum EduThemeTypes *)((char *)i[1] - (char *)sz);
          do
          {
            v20 = *(unsigned __int16 *)((char *)v19 + (_QWORD)v18);
            v16 = (const unsigned __int16 *)((unsigned int)(unsigned __int16)*v18 - v20);
            if ( (_DWORD)v16 )
              break;
            ++v18;
          }
          while ( v20 );
          if ( !(_DWORD)v16 )
          {
            v35.Data1 = 1;
            if ( EduThemeHelpers::IsEduThemeWithType((EduThemeHelpers *)&rguid, &v35, v19) )
            {
              ResourceStringById = GetResourceStringById(
                                     (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameEdu",
                                     *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v5 + 30) + 64LL),
                                     a3);
              v10 = ResourceStringById;
              if ( ResourceStringById >= 0 )
                goto LABEL_61;
              v24 = 944LL;
              goto LABEL_60;
            }
            v35.Data1 = 2;
            if ( EduThemeHelpers::IsEduThemeWithType((EduThemeHelpers *)&rguid, &v35, v27) )
            {
              ResourceStringById = GetResourceStringById(
                                     (const WCHAR *)L"SystemSettings_Personalize_Themes_PlanetsClientNameEdu",
                                     *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v5 + 30) + 64LL),
                                     a3);
              v10 = ResourceStringById;
              if ( ResourceStringById >= 0 )
                goto LABEL_61;
              v24 = 948LL;
              goto LABEL_60;
            }
            v35.Data1 = 4;
            if ( !EduThemeHelpers::IsEduThemeWithType((EduThemeHelpers *)&rguid, &v35, v28) )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                956LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                v29);
            ResourceStringById = GetResourceStringById(
                                   (const WCHAR *)L"SystemSettingNamePersonalize_Themes_SunsetClientNameEdu",
                                   *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v5 + 30) + 64LL),
                                   a3);
            v10 = ResourceStringById;
            if ( ResourceStringById < 0 )
            {
              v24 = 952LL;
              goto LABEL_60;
            }
            goto LABEL_61;
          }
        }
      }
      if ( CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
             (CreativeFramework::TargetedContent::ConfigurationHelper *)L"Desktop",
             v16)
        || SystemSettings::Personalization::ThemeHelper::IsUndockedDesktopSpotlightEnabled(v30) )
      {
        ResourceStringById = GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Personalize_Background_Spotlight",
                               *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v5 + 30) + 64LL),
                               a3);
        v10 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v24 = 962LL;
          goto LABEL_60;
        }
      }
      else
      {
        FileNameW = PathFindFileNameW(*(LPCWSTR *)v35.Data4);
        v33 = (SystemSettings::DataModel *)FileNameW;
        if ( FileNameW )
        {
          PathRemoveExtensionW(FileNameW);
          ResourceStringById = SystemSettings::DataModel::WindowsCreateString(v33, (unsigned __int16 *)a3, v34);
          v10 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v24 = 971LL;
            goto LABEL_60;
          }
        }
        else
        {
          ResourceStringById = SystemSettings::DataModel::WindowsCreateString(
                                 *(SystemSettings::DataModel **)v35.Data4,
                                 (unsigned __int16 *)a3,
                                 v32);
          v10 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v24 = 975LL;
            goto LABEL_60;
          }
        }
      }
LABEL_61:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v35.Data4);
      return 0LL;
    }
    if ( CompareStringOrdinal(*(LPCWCH *)v35.Data4, -1, String2, -1, 1) != 2 )
      goto LABEL_18;
    v25 = IsOS(0x1Du);
    v26 = *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v5 + 30) + 64LL);
    if ( v25 )
    {
      ResourceStringById = GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                             v26,
                             a3);
      v10 = ResourceStringById;
      if ( ResourceStringById >= 0 )
        goto LABEL_61;
      v24 = 931LL;
    }
    else
    {
      ResourceStringById = GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameDark",
                             v26,
                             a3);
      v10 = ResourceStringById;
      if ( ResourceStringById >= 0 )
        goto LABEL_61;
      v24 = 935LL;
    }
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v35.Data4);
    return v10;
  }
  v9 = GetResourceStringById(
         (const WCHAR *)L"SystemSettings_Personalize_Themes_Slideshow",
         *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v5 + 30) + 64LL),
         a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x383,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  return 0LL;
}
