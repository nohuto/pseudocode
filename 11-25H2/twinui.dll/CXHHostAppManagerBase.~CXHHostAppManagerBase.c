/*
 * XREFs of ??1CXHHostAppManagerBase@@MEAA@XZ
 * Callers:
 *     ??1UserOobeHostAppManager@@UEAA@XZ
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCXHHostAppManagerBase@@UIOOBEExperienceNotification@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_GCXHHostAppManagerBase@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession@@@details@wil@@QEAA_NXZ
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z
 *     ?GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z
 *     wcscmp_0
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
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_OobeHostAppInDefaultUserSession>::GetImpl'::`2'::impl) )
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
        v6,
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
