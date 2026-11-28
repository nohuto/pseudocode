/*
 * XREFs of ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18020CE68
 * Callers:
 *     TrayBatteryFlyoutExperienceManager_CreateInstance @ 0x18020D370 (TrayBatteryFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180099548 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayMtcUvcFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180126404 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayMtcUvcFlyoutExperi.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A9AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyou.c)
 *     ?QueryInterface@CTrayBatteryFlyoutExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020D270 (-QueryInterface@CTrayBatteryFlyoutExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x1802119F4 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayBatteryFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        void **a1,
        __int64 *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rdi
  unsigned int Interface; // ebx
  __int64 v7; // rbx
  int Instance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 *v11; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v11 = v4;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayMtcUvcFlyoutExperienceManager,Windows::Foundation::IClosable>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayMtcUvcFlyoutExperienceManager,Windows::Foundation::IClosable>((__int64)v4);
    *v5 = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::`vftable';
    v5[1] = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::`vftable'{for `IWeakReferenceSource'};
    v5[2] = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v5 = (__int64)&CTrayBatteryFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>'};
    v5[1] = (__int64)&CTrayBatteryFlyoutExperienceManager::`vftable'{for `IWeakReferenceSource'};
    v5[2] = (__int64)&CTrayBatteryFlyoutExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>'};
    v5[5] = (__int64)&CTrayBatteryFlyoutExperienceManager::`vftable'{for `SingleViewShellExperienceEventHandler'};
    v5[6] = 0LL;
    v5[7] = 0LL;
    v11 = 0LL;
    v7 = *a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5 + 6);
    Instance = BaseTrayFlyoutExperienceManager_CreateInstance(
                 v7,
                 L"Windows.Internal.ShellExperience.TrayBatteryFlyout",
                 v5 + 6);
    Interface = Instance;
    if ( Instance >= 0 )
    {
      *(_BYTE *)(v5[6] + 473) = 1;
      Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(v5 + 7, (__int64)v5);
      Interface = CTrayBatteryFlyoutExperienceManager::QueryInterface(
                    (CTrayBatteryFlyoutExperienceManager *)v5,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
        (const char *)(unsigned int)Instance);
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::Release((__int64)v5);
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v11);
  return Interface;
}
