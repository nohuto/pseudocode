/*
 * XREFs of ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180110748
 * Callers:
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x18010FA84 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18013D464 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180141510 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x180141640 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A2874 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180050D70 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE3C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180073034 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18010AAC0 (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Wind.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18010F03C (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
        const WCHAR *this,
        const unsigned __int16 *a2)
{
  bool v3; // r14
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, int *); // rdi
  int v6; // eax
  unsigned __int16 **v7; // rdx
  int CurrentUserSidString; // eax
  HRESULT ClassObject; // eax
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  int ppv; // [rsp+20h] [rbp-60h]
  int ppva; // [rsp+20h] [rbp-60h]
  int v16; // [rsp+30h] [rbp-50h] BYREF
  int v17; // [rsp+34h] [rbp-4Ch] BYREF
  int v18[2]; // [rsp+38h] [rbp-48h] BYREF
  void *v19; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v20; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v22[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  wil::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>((__int64)&v21);
  v3 = 0;
  v16 = 0;
  v4 = v21;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v21 + 56LL);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v22, this);
  v6 = v5(v4, v22[0], &v16);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      19LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v6,
      ppv);
  if ( (v16 & 1) != 0 )
  {
    v19 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v19,
      0LL);
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                             (CreativeFramework::LockScreenCreativeConfigHelpers *)&v19,
                             v7);
    if ( CurrentUserSidString < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        26LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)CurrentUserSidString,
        ppv);
    v20 = 0LL;
    ClassObject = CoGetClassObject(
                    &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
                    1u,
                    0LL,
                    &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
                    &v20);
    if ( ClassObject < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        29LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)ClassObject,
        ppva);
    *(_QWORD *)v18 = 0LL;
    v10 = *(_QWORD *)v20;
    *(_QWORD *)v18 = 0LL;
    v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *))(v10 + 24))(
            v20,
            NtCurrentPeb()->SessionId,
            0LL,
            &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        31LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)v11,
        (int)v18);
    v17 = 0;
    v12 = (*(__int64 (__fastcall **)(_QWORD, void *, int *))(**(_QWORD **)v18 + 24LL))(*(_QWORD *)v18, v19, &v17);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        33LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)v12,
        (int)v18);
    v3 = !(v17 & 1);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v18);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v20);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v19);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v21);
  return v3;
}
