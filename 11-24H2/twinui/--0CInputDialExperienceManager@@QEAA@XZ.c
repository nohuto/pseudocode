/*
 * XREFs of ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18022D2BC
 * Callers:
 *     InputDialExperienceManager_CreateInstance @ 0x1800336D0 (InputDialExperienceManager_CreateInstance.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VInputDialMenuStateModel@@PEAVCInputDialExperienceManager@@@std@@YA?AV?$shared_ptr@VInputDialMenuStateModel@@@0@$$QEAPEAVCInputDialExperienceManager@@@Z @ 0x1800B5E34 (--$make_shared@VInputDialMenuStateModel@@PEAVCInputDialExperienceManager@@@std@@YA-AV-$shared_pt.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C61F8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIInputDialExperienceManager@Experienc.c)
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1800C7CC4 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x1800FEDA0 (--0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x180103888 (--0-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 */

// Hidden C++ exception states: #wind=19
CInputDialExperienceManager *__fastcall CInputDialExperienceManager::CInputDialExperienceManager(
        CInputDialExperienceManager *this)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  std::_Ref_count_base *v5; // rcx
  int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CInputDialExperienceManager *v11; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>(this);
  *(_QWORD *)this = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 1) = &CInputDialExperienceManager::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 3) = &CInputDialExperienceManager::`vftable'{for `InputDial::IInputDialDeviceCallback'};
  *((_QWORD *)this + 4) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 5) = &CInputDialExperienceManager::`vftable'{for `IImmersiveSessionIdleNotification'};
  *((_QWORD *)this + 6) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 7) = &CInputDialExperienceManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)this + 8) = &CInputDialExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMultitaskingViewVisibilityNotification>'};
  *((_QWORD *)this + 11) = &CInputDialExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
  *((_QWORD *)this + 12) = &CInputDialExperienceManager::`vftable'{for `InputDialCommon::IInputDialPairedEventCallback'};
  *((_QWORD *)this + 13) = &CInputDialExperienceManager::`vftable'{for `IInputDialStateModelHandler'};
  *((_QWORD *)this + 14) = 0LL;
  CSingleViewShellExperience::CSingleViewShellExperience((__int64)this + 120, (__int64)this + 88, 0);
  *((_QWORD *)this + 42) = 0LL;
  *((_DWORD *)this + 86) = 0;
  *((_QWORD *)this + 44) = 0LL;
  *((_DWORD *)this + 90) = 0;
  *((_BYTE *)this + 364) = 1;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_DWORD *)this + 110) = 0;
  *(_OWORD *)((char *)this + 444) = 0LL;
  *(_OWORD *)((char *)this + 460) = 0LL;
  *((_WORD *)this + 238) = 0;
  *((_BYTE *)this + 478) = 0;
  *((_QWORD *)this + 60) = 0LL;
  *(_OWORD *)((char *)this + 488) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_WORD *)this + 256) = 0;
  *((_BYTE *)this + 514) = 0;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_BYTE *)this + 568) = 0;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>((_QWORD *)this + 74);
  std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>((_QWORD *)this + 76);
  *((_QWORD *)this + 92) = 0LL;
  *((_DWORD *)this + 186) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x119u,
    `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique);
  *((_DWORD *)this + 45) = 3;
  v11 = this;
  v2 = std::make_shared<InputDialMenuStateModel,CInputDialExperienceManager *>(&v8, &v11);
  v3 = *v2;
  v4 = v2[1];
  *v2 = 0LL;
  v2[1] = 0LL;
  *((_QWORD *)this + 49) = v3;
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = v4;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  v6 = InputDialMenuStateModel::Init(*((InputDialMenuStateModel **)this + 49));
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11F,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v6,
      v8);
  return this;
}
