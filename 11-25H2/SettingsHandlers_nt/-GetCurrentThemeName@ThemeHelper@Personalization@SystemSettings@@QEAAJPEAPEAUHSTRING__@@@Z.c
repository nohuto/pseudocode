/*
 * XREFs of ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1801693B0
 * Callers:
 *     ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EEAA0 (-GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18003CAB8 (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18004D614 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18005AED8 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180100DB0 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x180169318 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(
        SystemSettings::Personalization::ThemeHelper *this,
        HSTRING *a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rbx
  int CurrentThemeId; // edi
  __int64 v5; // rdx
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  int CurrentTheme; // eax
  struct ITheme *v10; // rbx
  __int64 (__fastcall *v11)(struct ITheme *, SystemSettings::DataModel **); // rdi
  int String; // eax
  HSTRING *v13; // r8
  __int64 v14; // rdx
  struct ITheme *v15[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v17; // [rsp+50h] [rbp+20h] BYREF
  int v18; // [rsp+54h] [rbp+24h]
  int v19; // [rsp+60h] [rbp+30h] BYREF
  SystemSettings::DataModel *v20; // [rsp+68h] [rbp+38h] BYREF

  v18 = HIDWORD(this);
  v3 = SystemSettings::Personalization::g_themeHelperSingleton;
  v19 = 0;
  v17 = 0;
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(
                     SystemSettings::Personalization::g_themeHelperSingleton,
                     &v19);
  if ( CurrentThemeId < 0 )
  {
    v5 = 758LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CurrentThemeId);
    return (unsigned int)CurrentThemeId;
  }
  CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(v3, &v17);
  if ( CurrentThemeId < 0 )
  {
    v5 = 759LL;
    goto LABEL_3;
  }
  if ( v19 != v17 )
  {
    v15[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
    CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v3, v15);
    v8 = CurrentTheme;
    if ( CurrentTheme >= 0 )
    {
      v20 = 0LL;
      v10 = v15[0];
      v11 = *(__int64 (__fastcall **)(struct ITheme *, SystemSettings::DataModel **))(*(_QWORD *)v15[0] + 24LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (OLECHAR **)&v20,
        0LL);
      String = v11(v10, &v20);
      v8 = String;
      if ( String >= 0 )
      {
        String = SystemSettings::DataModel::WindowsCreateString(v20, (unsigned __int16 *)a2, v13);
        v8 = String;
        if ( String >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v20);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
          return 0LL;
        }
        v14 = 770LL;
      }
      else
      {
        v14 = 769LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)String);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)CurrentTheme);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
    return v8;
  }
  ResourceStringById = GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_Themes_CustomName",
                         *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)v3 + 30)
                                                                                             + 64LL),
                         a2);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2FA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return v8;
  }
  return 0LL;
}
