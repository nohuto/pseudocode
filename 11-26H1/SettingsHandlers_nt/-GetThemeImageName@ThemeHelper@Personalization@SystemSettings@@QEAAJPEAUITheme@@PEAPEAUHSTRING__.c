/*
 * XREFs of ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x18010FA84
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801932F0 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800158D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18004E90C (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180067FFC (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180078ECC (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800A6698 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x18010E124 (-DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?IsEduTheme@EduThemeHelpers@@YA_NAEBU_GUID@@@Z @ 0x18011061C (-IsEduTheme@EduThemeHelpers@@YA_NAEBU_GUID@@@Z.c)
 *     ?IsEduThemeWithType@EduThemeHelpers@@YA_NAEBU_GUID@@AEBW4EduThemeTypes@@@Z @ 0x1801106AC (-IsEduThemeWithType@EduThemeHelpers@@YA_NAEBU_GUID@@AEBW4EduThemeTypes@@@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180110748 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ @ 0x180110944 (-IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ @ 0x180113970 (-ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180267FE0 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeImageName(
        SystemSettings::Personalization::ThemeHelper *this,
        struct ITheme *a2,
        HSTRING *a3)
{
  int v5; // r14d
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // edi
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  const char *v11; // r9
  const char *v12; // r9
  EduThemeHelpers *v13; // rcx
  const unsigned __int16 *v14; // rdx
  const enum EduThemeTypes *v15; // r8
  const enum EduThemeTypes *v16; // r8
  int ResourceStringById; // eax
  __int64 v18; // rdx
  BOOL v19; // eax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v20; // rdx
  BOOL v21; // eax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v22; // rdx
  const enum EduThemeTypes *v23; // r8
  const char *v24; // r9
  SystemSettings::Personalization::ThemeHelper *v25; // rcx
  WCHAR *FileNameW; // rax
  HSTRING *v27; // r8
  const WCHAR *v28; // rsi
  HSTRING *v29; // r8
  struct _GUID v30; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  __int128 v33; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String2[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v31 = 0;
  v32 = 0;
  v5 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)a2 + 264LL))(a2, &v31);
  if ( v5 < 0 )
  {
    v6 = 886LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)a2 + 432LL))(a2, &v32);
  if ( v5 < 0 )
  {
    v6 = 887LL;
    goto LABEL_3;
  }
  if ( ((unsigned int)CSlideshowSettings::s_PolicyAllowsSlideshow() || !v31) && !v32 )
  {
    *(_QWORD *)v30.Data4 = 0LL;
    if ( (*(int (__fastcall **)(struct ITheme *, unsigned __int8 *))(*(_QWORD *)a2 + 168LL))(a2, v30.Data4) < 0
      || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v10, *(const WCHAR **)v30.Data4) )
    {
      ResourceStringById = GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Personalize_Themes_SolidColor",
                             *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803A7D10 + 64),
                             a3);
      v9 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v18 = 975LL;
        goto LABEL_53;
      }
      goto LABEL_54;
    }
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", String2, 260LL) )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)v30.Data4, -1, String2, -1, 1) == 2 )
      {
        v19 = IsOS(0x1Du);
        v20 = *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803A7D10 + 64);
        if ( v19 )
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                                 v20,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v18 = 912LL;
            goto LABEL_53;
          }
        }
        else
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameLight",
                                 v20,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v18 = 916LL;
            goto LABEL_53;
          }
        }
        goto LABEL_54;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x38B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        v11);
    }
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img19.jpg", String2, 260LL) )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)v30.Data4, -1, String2, -1, 1) == 2 )
      {
        v21 = IsOS(0x1Du);
        v22 = *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803A7D10 + 64);
        if ( v21 )
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                                 v22,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v18 = 924LL;
            goto LABEL_53;
          }
        }
        else
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameDark",
                                 v22,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v18 = 928LL;
            goto LABEL_53;
          }
        }
        goto LABEL_54;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x397,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        v12);
    }
    v33 = 0LL;
    if ( EduThemeHelpers::ShouldEnableEduThemes(v13)
      && (*(int (__fastcall **)(struct ITheme *, __int128 *))(*(_QWORD *)a2 + 120LL))(a2, &v33) >= 0
      && EduThemeHelpers::IsEduTheme((EduThemeHelpers *)&v33, (const struct _GUID *)v14) )
    {
      v30.Data1 = 1;
      if ( EduThemeHelpers::IsEduThemeWithType((EduThemeHelpers *)&v33, &v30, v15) )
      {
        ResourceStringById = GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameEdu",
                               *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803A7D10 + 64),
                               a3);
        v9 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v18 = 937LL;
LABEL_53:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)ResourceStringById);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v30.Data4);
          return v9;
        }
      }
      else
      {
        v30.Data1 = 2;
        if ( EduThemeHelpers::IsEduThemeWithType((EduThemeHelpers *)&v33, &v30, v16) )
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_PlanetsClientNameEdu",
                                 *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803A7D10 + 64),
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v18 = 941LL;
            goto LABEL_53;
          }
        }
        else
        {
          v30.Data1 = 4;
          if ( !EduThemeHelpers::IsEduThemeWithType((EduThemeHelpers *)&v33, &v30, v23) )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              949LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              v24);
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettingNamePersonalize_Themes_SunsetClientNameEdu",
                                 *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803A7D10 + 64),
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v18 = 945LL;
            goto LABEL_53;
          }
        }
      }
    }
    else if ( CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
                (CreativeFramework::TargetedContent::ConfigurationHelper *)L"Desktop",
                v14)
           || SystemSettings::Personalization::ThemeHelper::IsUndockedDesktopSpotlightEnabled(v25) )
    {
      ResourceStringById = GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Personalize_Background_Spotlight",
                             *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803A7D10 + 64),
                             a3);
      v9 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v18 = 955LL;
        goto LABEL_53;
      }
    }
    else
    {
      FileNameW = PathFindFileNameW(*(LPCWSTR *)v30.Data4);
      v28 = FileNameW;
      if ( FileNameW )
      {
        PathRemoveExtensionW(FileNameW);
        ResourceStringById = SystemSettings::DataModel::WindowsCreateString(v28, (unsigned __int16 *)a3, v29);
        v9 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v18 = 964LL;
          goto LABEL_53;
        }
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::WindowsCreateString(
                               *(const WCHAR **)v30.Data4,
                               (unsigned __int16 *)a3,
                               v27);
        v9 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v18 = 968LL;
          goto LABEL_53;
        }
      }
    }
LABEL_54:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v30.Data4);
    return 0LL;
  }
  v8 = GetResourceStringById(
         (const WCHAR *)L"SystemSettings_Personalize_Themes_Slideshow",
         *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803A7D10 + 64),
         a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  return 0LL;
}
