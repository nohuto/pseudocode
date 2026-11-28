/*
 * XREFs of ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x18016BBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002D0F4 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180042130 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800599E4 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180167F80 (--1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180168808 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18016CE40 (-StartActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18016D3E0 (-ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAX.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x1802C114C (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x1802C23C4 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::OnThemePackageUninstalling(__int64 a1, __int64 a2)
{
  HRESULT ThemeNameFromAppxName; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  const WCHAR *StringRawBuffer; // rax
  unsigned int i; // esi
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, LPCWCH *); // rdi
  int v14; // eax
  const WCHAR *v15; // rax
  const unsigned __int16 *v16; // rdx
  __int64 v17; // rdx
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-C8h] BYREF
  signed int v21; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING newString; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[42]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[264]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+2D8h]

  *(_BYTE *)(a1 + 605) = 0;
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v24,
    (__int64)"ThemeUninstalledFromSettingsActivity");
  v24[0] = &ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::`vftable';
  ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::StartActivity((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v24);
  newString = 0LL;
  ThemeNameFromAppxName = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)a2 + 64LL), &newString);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 1744LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ThemeNameFromAppxName);
    goto LABEL_20;
  }
  cbData = 260;
  StringRawBuffer = WindowsGetStringRawBuffer(newString, 0LL);
  ThemeNameFromAppxName = ThemeAppModelWrapper::GetThemeNameFromAppxName(
                            StringRawBuffer,
                            (unsigned __int16 *)String1,
                            &cbData);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 1748LL;
    goto LABEL_5;
  }
  v21 = 0;
  ThemeNameFromAppxName = (*(__int64 (__fastcall **)(_QWORD, signed int *))(**(_QWORD **)(a1 + 40) + 64LL))(
                            *(_QWORD *)(a1 + 40),
                            &v21);
  v5 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    v6 = 1751LL;
    goto LABEL_5;
  }
  for ( i = 0; ; ++i )
  {
    if ( (int)i >= v21 )
      goto LABEL_19;
    v19 = 0LL;
    v9 = *(_QWORD *)(a1 + 40);
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v11 = v10(v9, i, &v19);
    v5 = v11;
    if ( v11 < 0 )
      break;
    lpString2 = 0LL;
    v12 = v19;
    v13 = *(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v19 + 24LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (OLECHAR **)&lpString2,
      0LL);
    v14 = v13(v12, &lpString2);
    v5 = v14;
    if ( v14 < 0 )
    {
      v17 = 1758LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v14);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString2);
      goto LABEL_24;
    }
    if ( CompareStringOrdinal(String1, -1, lpString2, -1, 0) == 2 )
    {
      v15 = WindowsGetStringRawBuffer(newString, 0LL);
      v14 = ThemeAppModelWrapper::CleanupOnAppPackageUninstall(v15, v16);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v14 = SystemSettings::Personalization::ThemeHelper::DeleteTheme(
                (SystemSettings::Personalization::ThemeHelper *)(a1 - 232),
                i);
        v5 = v14;
        if ( v14 >= 0 )
        {
          ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::ThemeUninstalledFromSettings((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v24);
          wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64)v24,
            0);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString2);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_19:
          v5 = 0;
          goto LABEL_20;
        }
        v17 = 1763LL;
      }
      else
      {
        v17 = 1762LL;
      }
      goto LABEL_22;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6DB,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v11);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_20:
  ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity::~ThemeUninstalledFromSettingsActivity((ThemeSettingsTelemetry::ThemeUninstalledFromSettingsActivity *)v24);
  return v5;
}
