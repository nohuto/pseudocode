/*
 * XREFs of ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVCShellSnapComponent@@@SmartCookie@@QEAAJPEAUIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVCShellSnapComponent@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0SnapLayoutProvider@@QEAA@PEAUIImmersiveMonitorManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?InitializeSnapQuadrantsPolicy@SnapLayoutHelpers@@YAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@AEBU_GUID@@PEAPEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CShellSnapComponent::PerformDelayedInitialization(CShellSnapComponent *this)
{
  struct IImmersiveMonitorManager *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  char *v9; // r13
  _DWORD *v10; // rbx
  _DWORD *v11; // rax
  _DWORD *v12; // rdi
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // edi
  __int64 v17; // r8
  int v18; // eax
  unsigned int v19; // edi
  int v20; // eax
  unsigned int v21; // edi
  _OWORD *v22; // rdi
  _OWORD *v23; // rax
  _OWORD *v24; // rsi
  int v25; // eax
  unsigned int v26; // esi
  void *v27; // rsi
  _OWORD *v28; // rax
  _OWORD *v29; // r14
  int v30; // eax
  unsigned int v31; // r14d
  __int64 (__fastcall *v32)(char *, GUID *, struct IPriviledgedPositioner **); // r14
  int v33; // eax
  unsigned int v34; // r14d
  void **v35; // rax
  void **v36; // rax
  HRESULT v37; // r14d
  int v38; // eax
  unsigned int v39; // r14d
  int v40; // eax
  unsigned int v41; // r14d
  int v42; // eax
  unsigned int v43; // r14d
  int Instance; // eax
  unsigned int v45; // r14d
  SnapLayoutHelpers *v46; // rcx
  const struct _GUID *v47; // [rsp+30h] [rbp-128h]
  void *v48; // [rsp+40h] [rbp-118h] BYREF
  __int128 v49; // [rsp+48h] [rbp-110h]
  __int64 v50; // [rsp+58h] [rbp-100h]
  _QWORD *v51; // [rsp+60h] [rbp-F8h] BYREF
  void *v52; // [rsp+68h] [rbp-F0h] BYREF
  void *v53; // [rsp+70h] [rbp-E8h] BYREF
  __int128 v54; // [rsp+78h] [rbp-E0h]
  __int64 v55; // [rsp+88h] [rbp-D0h]
  _QWORD v56[4]; // [rsp+90h] [rbp-C8h] BYREF
  _QWORD v57[8]; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+F0h] [rbp-68h]
  __int64 v59; // [rsp+F8h] [rbp-60h]
  __int64 v60; // [rsp+100h] [rbp-58h]
  char *v61; // [rsp+108h] [rbp-50h]
  _DWORD *v62; // [rsp+110h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]
  struct IPriviledgedPositioner *v64; // [rsp+160h] [rbp+8h] BYREF
  void *v65; // [rsp+168h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+170h] [rbp+18h] BYREF
  __int64 v67; // [rsp+178h] [rbp+20h] BYREF

  v2 = (struct IImmersiveMonitorManager *)*((_QWORD *)this + 21);
  try
  {
    v3 = operator new(160LL);
    v52 = v3;
    SnapLayoutProvider::SnapLayoutProvider((SnapLayoutProvider *)v3, v2);
    *v3 = &SnapLayoutProvider::`vftable'{for `winrt::impl::producers_base<SnapLayoutProvider,std::tuple<IInspectable>>'};
    v3[1] = &winrt::impl::heap_implements<SnapLayoutProvider>::`vftable'{for `winrt::impl::root_implements<SnapLayoutProvider,IInspectable>'};
    v51 = v3;
    v4 = (_QWORD *)((char *)this + 536);
    if ( (_QWORD **)((char *)this + 536) == &v51 )
    {
      if ( v3 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v51);
      }
    }
    else
    {
      if ( *v4 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 67);
      }
      v51 = 0LL;
      *v4 = v3;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, unsigned __int64, char *))(**((_QWORD **)this + 69) + 56LL))(
           *((_QWORD *)this + 69),
           5LL,
           &unk_180836F80,
           ((unsigned __int64)this + 104) & -(__int64)(this != (CShellSnapComponent *)48),
           (char *)this + 560);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 278) = 138428417;
      *((_DWORD *)this + 279) = 411732504;
      *((_DWORD *)this + 280) = 843071538;
      *((_DWORD *)this + 281) = 541607966;
      *((_DWORD *)this + 282) = 1217433630;
      *((_DWORD *)this + 283) = 1217433650;
      v9 = (char *)this + 112;
      (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 14) + 24LL))((char *)this + 112, 4LL);
      *(_QWORD *)&v49 = (char *)this - 48;
      *((_QWORD *)&v49 + 1) = CShellSnapComponent::OnDragSizeInfoEvent;
      LODWORD(v50) = 0;
      HIDWORD(v50) = (unsigned __int64)CShellSnapComponent::OnDragSizeInfoEvent >> 32;
      v10 = 0LL;
      v11 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      v48 = v11;
      if ( v11 )
      {
        *(_QWORD *)v11 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IBaseExperienceManager *,Windows::Internal::Shell::Experience::IVisibilityChangedEventArgs *>::`vftable';
        v11[3] = 1;
        *(_QWORD *)v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>>::`vftable';
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
        {
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
        *((_OWORD *)v12 + 1) = v49;
        *((_QWORD *)v12 + 4) = v50;
        *(_QWORD *)v12 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>::*)(Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>,_lambda_6ac410e79d22676e05d6f96b06aeb884_,-1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>::`vftable';
        v10 = v12;
        v48 = 0LL;
      }
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v48);
      v62 = v10;
      v13 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, char *))(**((_QWORD **)this + 31) + 128LL))(
              *((_QWORD *)this + 31),
              v10,
              (char *)this + 400);
      v16 = v13;
      if ( v13 >= 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
          1u,
          v14,
          v15);
        (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v9 + 24LL))((char *)this + 112, 13LL);
        v18 = SmartCookie::Register<IImmersiveSettingsCache,long (IImmersiveSettingsCache::*)(IImmersiveSettingsCacheNotification *,unsigned long *),long (IImmersiveSettingsCache::*)(unsigned long),CShellSnapComponent *>(
                (__int64)this + 408,
                *((_QWORD *)this + 27),
                v17);
        v19 = v18;
        if ( v18 >= 0 )
        {
          v20 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 30) + 24LL))(
                  *((_QWORD *)this + 30),
                  ((unsigned __int64)this + 96) & -(__int64)(this != (CShellSnapComponent *)48));
          v21 = v20;
          if ( v20 >= 0 )
          {
            *(_QWORD *)&v49 = (char *)this - 48;
            *((_QWORD *)&v49 + 1) = CShellSnapComponent::OnWindowArrangementEvent;
            LODWORD(v50) = 0;
            HIDWORD(v50) = (unsigned __int64)CShellSnapComponent::OnWindowArrangementEvent >> 32;
            v22 = 0LL;
            v23 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
            v24 = v23;
            v48 = v23;
            if ( v23 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>((__int64)v23);
              v24[1] = v49;
              *((_QWORD *)v24 + 4) = v50;
              *(_QWORD *)v24 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>::*)(Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>,_lambda_bc6a996c5f9ff2cfd33224138910e618_,-1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>::`vftable';
              v22 = v24;
              v48 = 0LL;
            }
            Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v48);
            *(_QWORD *)&v49 = v22;
            v25 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *, char *))(**((_QWORD **)this + 31) + 48LL))(
                    *((_QWORD *)this + 31),
                    v22,
                    (char *)this + 320);
            v26 = v25;
            if ( v25 >= 0 )
            {
              *(_QWORD *)&v54 = (char *)this - 48;
              *((_QWORD *)&v54 + 1) = CShellSnapComponent::OnHitTestPartNotifyEvent;
              LODWORD(v55) = 0;
              HIDWORD(v55) = HIDWORD(v49);
              v27 = 0LL;
              v28 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
              v29 = v28;
              v48 = v28;
              if ( v28 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>>((__int64)v28);
                v29[1] = v54;
                *((_QWORD *)v29 + 4) = v55;
                *(_QWORD *)v29 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>::*)(Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>,_lambda_6b37e6f6ffb8617f7a72125e0299ac07_,-1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>::`vftable';
                v27 = v29;
                v48 = 0LL;
              }
              Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v48);
              v48 = v27;
              v30 = (*(__int64 (__fastcall **)(_QWORD, void *, char *))(**((_QWORD **)this + 31) + 96LL))(
                      *((_QWORD *)this + 31),
                      v27,
                      (char *)this + 328);
              v31 = v30;
              if ( v30 >= 0 )
              {
                v64 = 0LL;
                v32 = (__int64 (__fastcall *)(char *, GUID *, struct IPriviledgedPositioner **))**((_QWORD **)this - 6);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
                v33 = v32((char *)this - 48, &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6, &v64);
                v34 = v33;
                if ( v33 >= 0 )
                {
                  ppvOut = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                  v35 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this - 5, &v53);
                  IUnknown_QueryService(
                    (IUnknown *)*v35,
                    (const GUID *const)&SID_VirtualDesktopManager,
                    &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
                    &ppvOut);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v53);
                  v65 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
                  v36 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this - 5, &v52);
                  v37 = IUnknown_QueryService(
                          (IUnknown *)*v36,
                          &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                          &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                          &v65);
                  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v52);
                  if ( v37 >= 0 )
                  {
                    v67 = 0LL;
                    v38 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 25))(
                            *((_QWORD *)this + 25),
                            &GUID_c60c7e8a_f650_4afb_917b_8d93242dbc36,
                            &v67);
                    v39 = v38;
                    if ( v38 >= 0 )
                    {
                      v57[0] = *((_QWORD *)this + 26);
                      v57[1] = *((_QWORD *)this + 21);
                      v57[2] = *((_QWORD *)this + 22);
                      v57[3] = v65;
                      v57[4] = v64;
                      v57[5] = *((_QWORD *)this + 46);
                      v57[6] = ppvOut;
                      v57[7] = *((_QWORD *)this + 27);
                      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
                      {
                        v58 = 0LL;
                      }
                      else
                      {
                        v58 = *((_QWORD *)this + 29);
                      }
                      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
                      {
                        v59 = 0LL;
                      }
                      else
                      {
                        v59 = *((_QWORD *)this + 28);
                      }
                      v60 = *((_QWORD *)this + 31);
                      if ( this == (CShellSnapComponent *)48 )
                      {
                        v61 = 0LL;
                      }
                      else
                      {
                        v61 = (char *)this + 80;
                      }
                      v40 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v67 + 24LL))(v67, v57);
                      v41 = v40;
                      if ( v40 >= 0 )
                      {
                        v56[0] = *((_QWORD *)this + 22);
                        v56[1] = *((_QWORD *)this + 21);
                        v56[2] = *((_QWORD *)this + 27);
                        v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 32) + 32LL))(
                                *((_QWORD *)this + 32),
                                v56);
                        v43 = v42;
                        if ( v42 >= 0 )
                        {
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
                          Instance = SnapHotkeyHandler_CreateInstance(
                                       v64,
                                       *((struct ISnapAssistController **)this + 25),
                                       *((struct IImmersiveMonitorManager **)this + 21),
                                       *((struct IApplicationViewCollection **)this + 22),
                                       *((struct IImmersiveSettingsCache **)this + 27),
                                       *((struct ITabletModeController **)this + 28),
                                       v47,
                                       (void **)this + 24);
                          v45 = Instance;
                          if ( Instance >= 0 )
                          {
                            (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v9 + 24LL))((char *)this + 112, 11LL);
                            SnapLayoutHelpers::InitializeSnapQuadrantsPolicy(v46);
                            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v67);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
                            if ( v27 )
                            {
                              (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                            }
                            if ( v22 )
                            {
                              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v22 + 16LL))(v22);
                            }
                            if ( v10 )
                            {
                              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
                            }
                            result = 0LL;
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              551LL,
                              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                              (const char *)(unsigned int)Instance);
                            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v67);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
                            if ( v27 )
                            {
                              (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                            }
                            if ( v22 )
                            {
                              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v22 + 16LL))(v22);
                            }
                            if ( v10 )
                            {
                              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
                            }
                            result = v45;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            542LL,
                            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                            (const char *)(unsigned int)v42);
                          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v67);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
                          if ( v27 )
                          {
                            (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                          }
                          if ( v22 )
                          {
                            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v22 + 16LL))(v22);
                          }
                          if ( v10 )
                          {
                            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
                          }
                          result = v43;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          534LL,
                          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                          (const char *)(unsigned int)v40);
                        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v67);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
                        if ( v27 )
                        {
                          (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                        }
                        if ( v22 )
                        {
                          (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v22 + 16LL))(v22);
                        }
                        if ( v10 )
                        {
                          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
                        }
                        result = v41;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        518LL,
                        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                        (const char *)(unsigned int)v38);
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v67);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
                      if ( v27 )
                      {
                        (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                      }
                      if ( v22 )
                      {
                        (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v22 + 16LL))(v22);
                      }
                      if ( v10 )
                      {
                        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
                      }
                      result = v39;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      515LL,
                      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                      (const char *)(unsigned int)v37);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
                    if ( v27 )
                    {
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                    }
                    if ( v22 )
                    {
                      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v22 + 16LL))(v22);
                    }
                    if ( v10 )
                    {
                      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
                    }
                    result = (unsigned int)v37;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    509LL,
                    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                    (const char *)(unsigned int)v33);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
                  if ( v27 )
                  {
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                  }
                  if ( v22 )
                  {
                    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v22 + 16LL))(v22);
                  }
                  if ( v10 )
                  {
                    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
                  }
                  result = v34;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  506LL,
                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                  (const char *)(unsigned int)v30);
                if ( v27 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
                }
                if ( v22 )
                {
                  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v22 + 16LL))(v22);
                }
                if ( v10 )
                {
                  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
                }
                result = v31;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                502LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                (const char *)(unsigned int)v25);
              if ( v22 )
              {
                (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v22 + 16LL))(v22);
              }
              if ( v10 )
              {
                (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
              }
              result = v26;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              498LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v20);
            if ( v10 )
            {
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
            }
            result = v21;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            496LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v18);
          if ( v10 )
          {
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
          }
          result = v19;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          484LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v13);
        if ( v10 )
        {
          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        469LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v5);
      result = v6;
    }
  }
  catch ( ... )
  {
    LODWORD(v64) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x240,
                     (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                     v7);
    return (unsigned int)v64;
  }
  return result;
}
