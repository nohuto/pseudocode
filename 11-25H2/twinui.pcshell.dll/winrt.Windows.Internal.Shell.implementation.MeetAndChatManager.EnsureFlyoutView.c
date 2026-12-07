/*
 * XREFs of ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 * Callers:
 *     ?HideMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXPEAUHWND__@@@Z
 *     ?RegisterFlyoutWindow@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AUIInspectable@Foundation@56@AEBUWindowId@WindowManagement@ApplicationModel@456@AEBUhstring@6@@Z
 *     ?SetIconBadge@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUhstring@6@@Z
 *     ?ShowMACFlyout@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUShowShellViewRequestedEventArgs@3UI@WindowsUdk@6@W4LaunchSource@MeetAndChatTelemetry@@@Z
 *     ?UpdateFlyoutVisibility@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$?4U?$default_delete@VFlyoutView@@@std@@$0A@@?$unique_ptr@VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$com_agile_query@AEAPEAUIUnknown@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIUnknown@@W4AgileReferenceOptions@@@Z
 *     ??$get_site@UIUnknown@@@immersive_shell_component@winrt@@IEAA?AU?$com_ptr@UIUnknown@@@1@XZ
 *     ??$make_unique@VApplicationFlyoutView@@AEAPEAUIPrivilegedPresentationOperations@@AEAPEAUIInputHostLayout@@V?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEAPEBG$0A@@std@@YA?AV?$unique_ptr@VApplicationFlyoutView@@U?$default_delete@VApplicationFlyoutView@@@std@@@0@AEAPEAUIPrivilegedPresentationOperations@@AEAPEAUIInputHostLayout@@$$QEAV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@0@AEAPEBG@Z
 *     ??$PreviousViewThrownOut@I@MeetAndChatTelemetry@@SAX$$QEAI@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VApplicationFlyoutView@@U?$default_delete@VApplicationFlyoutView@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VFallbackFlyoutView@@U?$default_delete@VFallbackFlyoutView@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VFlyoutView@@U?$default_delete@VFlyoutView@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??R?$default_delete@VProtocolLauncher@Utils@@@std@@QEBAXPEAVProtocolLauncher@Utils@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
RTL_SRWLOCK *__fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  __int64 v4; // rcx
  Utils::ProtocolLauncher *v5; // rdx
  const WCHAR **v6; // rbx
  const WCHAR *v7; // r15
  _QWORD *v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rax
  void *v11; // rbx
  void *v12; // rdi
  std::_Ref_count_base **v13; // rax
  std::_Ref_count_base *v14; // rcx
  __int64 v15; // rax
  void *v16; // rbx
  _DWORD *v17; // rax
  std::_Ref_count_base *v18; // rcx
  std::_Ref_count_base *v19; // rbx
  void *v21; // [rsp+30h] [rbp-49h] BYREF
  void *v22; // [rsp+38h] [rbp-41h] BYREF
  RTL_SRWLOCK *v23; // [rsp+40h] [rbp-39h] BYREF
  Utils::ProtocolLauncher *v24; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-29h] BYREF
  std::_Ref_count_base *v26[2]; // [rsp+58h] [rbp-21h] BYREF
  _OWORD v27[2]; // [rsp+70h] [rbp-9h] BYREF

  v23 = a2;
  std::wstring::wstring((char **)v27, L"ms-meetnow");
  Utils::ProtocolLauncher::TryGetForUriScheme((Utils::ProtocolLauncher *)&v24, (__int64 *)v27);
  std::wstring::_Tidy_deallocate((void **)v27);
  v25 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"TaskbarMnFallback",
         &v25) >= 0
    && v25 )
  {
    v5 = v24;
    v6 = 0LL;
    v24 = 0LL;
    if ( !v5 )
    {
LABEL_8:
      v7 = &pvData;
      goto LABEL_9;
    }
    std::default_delete<Utils::ProtocolLauncher>::operator()(v4, v5);
  }
  else
  {
    v6 = (const WCHAR **)v24;
  }
  if ( !v6 )
  {
    goto LABEL_8;
  }
  v7 = *v6;
LABEL_9:
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v22, (RTL_SRWLOCK *)(a1 + 112));
  v8 = (_QWORD *)(a1 + 192);
  v9 = *(_QWORD *)(a1 + 192);
  if ( !v9
    || (v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9),
        (unsigned int)_o__wcsicmp((__int64)v7, v10)) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v22);
    v22 = 0LL;
    if ( *v7 )
    {
      *(_QWORD *)&v27[0] = L"ms-meetnow";
      v26[0] = *(std::_Ref_count_base **)(a1 + 184);
      v21 = *(void **)(a1 + 176);
      v13 = (std::_Ref_count_base **)std::make_unique<ApplicationFlyoutView,IPrivilegedPresentationOperations * &,IInputHostLayout * &,std::unique_ptr<Utils::ProtocolLauncher>,unsigned short const * &,0>(
                                       &v23,
                                       (__int64 *)&v21,
                                       (__int64 *)v26,
                                       (__int64 *)&v24,
                                       (_WORD **)v27);
      v14 = *v13;
      *v13 = 0LL;
      v26[0] = v14;
      std::unique_ptr<ApplicationFlyoutView>::~unique_ptr<ApplicationFlyoutView>((ApplicationFlyoutView **)&v23);
      std::unique_ptr<FlyoutView>::operator=<std::default_delete<FlyoutView>,0>(&v22, (void **)v26);
      std::unique_ptr<FlyoutView>::~unique_ptr<FlyoutView>((void **)v26);
    }
    else
    {
      v11 = (void *)*winrt::immersive_shell_component::get_site<IUnknown>((RTL_SRWLOCK *)(a1 + 16), (__int64 *)v26);
      v12 = operator new(32LL);
      v23 = (RTL_SRWLOCK *)v12;
      v21 = v11;
      *(_QWORD *)v12 = &FallbackFlyoutView::`vftable';
      wil::com_agile_query<IUnknown * &>((IAgileReference **)v12 + 1, (IUnknown **)&v21);
      *((_QWORD *)v12 + 2) = 0LL;
      *((_QWORD *)v12 + 3) = 0LL;
      *(_QWORD *)&v27[0] = 0LL;
      v21 = v12;
      std::unique_ptr<FallbackFlyoutView>::~unique_ptr<FallbackFlyoutView>((FallbackFlyoutView **)v27);
      std::unique_ptr<FlyoutView>::operator=<std::default_delete<FlyoutView>,0>(&v22, &v21);
      std::unique_ptr<FlyoutView>::~unique_ptr<FlyoutView>(&v21);
      if ( v26[0] )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v26);
      }
    }
    *(_OWORD *)v26 = 0LL;
    wil::AcquireSRWLockExclusive(&v23, (RTL_SRWLOCK *)(a1 + 112));
    if ( !*v8
      || (v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 40LL))(*v8),
          (unsigned int)_o__wcsicmp((__int64)v7, v15)) )
    {
      std::shared_ptr<FlyoutView>::operator=(v26, (_QWORD *)(a1 + 192));
      v27[0] = 0LL;
      v16 = v22;
      if ( v22 )
      {
        v17 = operator new(24LL);
        *(_QWORD *)&v27[0] = v17;
        *(_OWORD *)v17 = 0LL;
        v17[2] = 1;
        v17[3] = 1;
        *(_QWORD *)v17 = &std::_Ref_count_resource<FlyoutView *,std::default_delete<FlyoutView>>::`vftable';
        *((_QWORD *)v17 + 2) = v16;
        v22 = 0LL;
      }
      else
      {
        v17 = (_DWORD *)*((_QWORD *)&v27[0] + 1);
        v16 = *(void **)&v27[0];
      }
      *(_QWORD *)(a1 + 192) = v16;
      v18 = *(std::_Ref_count_base **)(a1 + 200);
      *(_QWORD *)(a1 + 200) = v17;
      if ( v18 )
      {
        std::_Ref_count_base::_Decref(v18);
      }
      *(_BYTE *)(a1 + 208) = 0;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
    v19 = v26[0];
    if ( v26[0] )
    {
      LODWORD(v21) = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v26[0] + 24LL))(v26[0]);
      MeetAndChatTelemetry::PreviousViewThrownOut<unsigned int>((int *)&v21);
      (*(void (__fastcall **)(std::_Ref_count_base *, RTL_SRWLOCK **, _QWORD))(*(_QWORD *)v19 + 16LL))(v19, &v23, 0LL);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    }
    std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(a2, (_QWORD *)(a1 + 192));
    if ( v26[1] )
    {
      std::_Ref_count_base::_Decref(v26[1]);
    }
    std::unique_ptr<FlyoutView>::~unique_ptr<FlyoutView>(&v22);
  }
  else
  {
    std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(a2, (_QWORD *)(a1 + 192));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v22);
  }
  std::unique_ptr<Utils::ProtocolLauncher>::~unique_ptr<Utils::ProtocolLauncher>(&v24);
  return a2;
}
