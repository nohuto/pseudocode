/*
 * XREFs of ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18039A2FC
 * Callers:
 *     ??1UserOobeHostAppManager@@UEAA@XZ @ 0x18039A434 (--1UserOobeHostAppManager@@UEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18039A470 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsof.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18039A4C0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperie.c)
 *     ??_GCXHHostAppManagerBase@@MEAAPEAXI@Z @ 0x18039A510 (--_GCXHHostAppManagerBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z @ 0x1802104A4 (-GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z.c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18039B534 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18039CA08 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ @ 0x18039CFB8 (-_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@@details@wil@@QEAA_NXZ @ 0x18039D69C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18039E054 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     wcscmp_0 @ 0x1803B62C0 (wcscmp_0.c)
 */

void __fastcall CXHHostAppManagerBase::~CXHHostAppManagerBase(CXHHostAppManagerBase *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned int v4; // r9d
  int v5; // eax
  __int64 v6; // rdx
  HostAppEnvironment *Instance; // rax
  void *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v10; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CXHHostAppManagerBase::`vftable';
  *((_QWORD *)this + 5) = &CXHHostAppManagerBase::`vftable'{for `IHostAppManager'};
  *((_QWORD *)this + 6) = &CXHHostAppManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFullscreenCloudExperienceManagerNotification>'};
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::GetImpl'::`2'::impl) )
  {
    v5 = SetFullscreenCXHRunning(0);
    if ( v5 < 0 )
    {
      v6 = 684LL;
      goto LABEL_11;
    }
    goto LABEL_12;
  }
  v10 = 0;
  if ( (int)GetDefaultUserSessionNextAppLaunch(&v10, v2, v3, v4) < 0 || !v10 )
  {
    v5 = SetFullscreenCXHRunning(0);
    if ( v5 < 0 )
    {
      v6 = 678LL;
      goto LABEL_11;
    }
LABEL_12:
    Instance = HostAppEnvironment::GetInstance();
    HostAppEnvironment::Cleanup(Instance, *((_BYTE *)this + 112));
    goto LABEL_13;
  }
  if ( !wcscmp_0(L"Windows.Internal.ShellExperience.OobeContinuation", *((const wchar_t **)this + 15)) )
  {
    v5 = SetFullscreenCXHRunning(0);
    if ( v5 < 0 )
    {
      v6 = 672LL;
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_12;
    }
    goto LABEL_12;
  }
LABEL_13:
  CXHHostAppManagerBase::_EndExistingTaskCompletion(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 120);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 88);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 4,
    v8);
}
