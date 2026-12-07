/*
 * XREFs of ?PearlRectMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveLauncherTrayNotify@@UIImmersiveShellHookNotification@@UIServiceProvider@@UIImmersiveShellComponent@@UIImmersiveLauncherCortana@@UIXamlLauncherStateCallback@@UIPrivilegedOperationsConsumer@@UIImmersiveLauncherInternal@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveLauncherTrayNotify@@UIImmersiveShellHookNotification@@UIServiceProvider@@UIImmersiveShellComponent@@UIImmersiveLauncherCortana@@UIXamlLauncherStateCallback@@UIPrivilegedOperationsConsumer@@UIImmersiveLauncherInternal@@@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ
 *     ?PearlRectMayHaveChanged@CortanaStoreAppExperienceManager@@UEAAJPEAUHMONITOR__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XamlLauncher::PearlRectMayHaveChanged(XamlLauncher *this, HMONITOR a2)
{
  XamlLauncherState *v4; // rcx
  __int64 (*v5)(void); // rax
  char IsCortanaVisible; // al
  char v7; // dl
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(CortanaStoreAppExperienceManager *, HMONITOR); // rax
  int HaveChanged; // eax
  void *v13; // rcx
  IUnknown *v15; // rcx
  void *v16; // rcx
  int CortanaVisibleMonitor; // edi
  __int64 v18; // rdx
  void *v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  void *ppvOut; // [rsp+30h] [rbp+10h] BYREF

  v4 = (XamlLauncherState *)*((_QWORD *)this + 43);
  if ( !v4 )
  {
    return 2147943568LL;
  }
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 120LL);
  if ( (char *)v5 == (char *)XamlLauncherState::IsCortanaVisible )
  {
    IsCortanaVisible = XamlLauncherState::IsCortanaVisible(v4);
  }
  else
  {
    IsCortanaVisible = v5();
  }
  if ( IsCortanaVisible )
  {
    ppvOut = 0LL;
    CortanaVisibleMonitor = XamlLauncher::GetCortanaVisibleMonitor(
                              (XamlLauncher *)((char *)this + 32),
                              (HMONITOR *)&ppvOut);
    if ( CortanaVisibleMonitor < 0 )
    {
      v18 = 567LL;
    }
    else
    {
      if ( a2 != ppvOut )
      {
        goto LABEL_5;
      }
      CortanaVisibleMonitor = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 152LL))(*((_QWORD *)this + 18));
      if ( CortanaVisibleMonitor >= 0 )
      {
        goto LABEL_5;
      }
      v18 = 570LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)CortanaVisibleMonitor);
    return (unsigned int)CortanaVisibleMonitor;
  }
LABEL_5:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
    v7);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  ppvOut = 0LL;
  v8 = *(_QWORD *)&GUID_749f2714_937d_445e_9d22_666f49e7ff32.Data1 - *(_QWORD *)&SID_ImmersiveLauncher.Revision;
  if ( *(_QWORD *)&GUID_749f2714_937d_445e_9d22_666f49e7ff32.Data1 == *(_QWORD *)&SID_ImmersiveLauncher.Revision )
  {
    v8 = *(_QWORD *)GUID_749f2714_937d_445e_9d22_666f49e7ff32.Data4 - *(_QWORD *)SID_ImmersiveLauncher.SubAuthority;
  }
  if ( v8 )
  {
    v15 = (IUnknown *)*((_QWORD *)this - 2);
    if ( !v15 )
    {
      v10 = -2147467262;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        577LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)v10);
      v16 = ppvOut;
      if ( ppvOut )
      {
        ppvOut = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return v10;
    }
    v9 = IUnknown_QueryService(
           v15,
           &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
           &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
           &ppvOut);
  }
  else
  {
    v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncher,IImmersiveLauncherTrayNotify,IImmersiveShellHookNotification,IServiceProvider,IImmersiveShellComponent,IImmersiveLauncherCortana,IXamlLauncherStateCallback,IPrivilegedOperationsConsumer,IImmersiveLauncherInternal>>>(
           (__int64)this - 32,
           &GUID_749f2714_937d_445e_9d22_666f49e7ff32,
           &ppvOut);
  }
  v10 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_18;
  }
  v11 = *(__int64 (__fastcall **)(CortanaStoreAppExperienceManager *, HMONITOR))(*(_QWORD *)ppvOut + 40LL);
  if ( v11 == CortanaStoreAppExperienceManager::PearlRectMayHaveChanged )
  {
    HaveChanged = CortanaStoreAppExperienceManager::PearlRectMayHaveChanged(
                    (CortanaStoreAppExperienceManager *)ppvOut,
                    a2);
  }
  else
  {
    HaveChanged = v11((CortanaStoreAppExperienceManager *)ppvOut, a2);
  }
  v10 = HaveChanged;
  if ( HaveChanged < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      578LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)HaveChanged);
    v19 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return v10;
  }
  v13 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return 0LL;
}
