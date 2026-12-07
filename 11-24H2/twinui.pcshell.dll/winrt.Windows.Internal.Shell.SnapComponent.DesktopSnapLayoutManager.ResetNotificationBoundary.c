/*
 * XREFs of ?ResetNotificationBoundary@DesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@SA?AU?$factory_event_revoker@UIDesktopSnapLayoutManagerStatics@SnapComponent@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UIDesktopSnapLayoutManagerStatics@SnapComponent@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BEA@AA@impl@6@Uauto_revoke_t@6@AEBUResetNotificationBoundaryHandler@23456@@Z
 * Callers:
 *     ??0WindowDragInputProvider@@QEAA@PEAUIPrivilegedArrangementOperations@@@Z
 * Callees:
 *     ??$as@UIDesktopSnapLayoutManagerStatics@SnapComponent@Shell@Internal@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??0?$producers_base@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@V?$tuple@UIActivationFactory@Foundation@Windows@winrt@@UIDesktopSnapLayoutManagerFactory@SnapComponent@Shell@Internal@34@UIDesktopSnapLayoutManagerStatics@67834@UIDesktopSnapLayoutManagerStatics2@67834@UISnapLayoutManagerExtensionStatics@PlatformExtensions@7834@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager::ResetNotificationBoundary(
        winrt::impl::implements_delegate_base **this,
        __int64 a2,
        _QWORD *a3)
{
  char *v5; // rax
  winrt::impl::implements_delegate_base *v6; // rbx
  __int64 v7; // rdx
  _QWORD *v8; // r9
  __int64 v9; // rdi
  signed int v10; // eax
  __int64 v11; // r8
  winrt::impl::implements_delegate_base *v12; // rbx
  unsigned int v14; // [rsp+28h] [rbp-18h] BYREF
  __int128 v15; // [rsp+30h] [rbp-10h]
  winrt::impl::implements_delegate_base *v16; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  v5 = (char *)operator new(56LL);
  *(_OWORD *)v5 = 0LL;
  *((_OWORD *)v5 + 1) = 0LL;
  *((_OWORD *)v5 + 2) = 0LL;
  *((_QWORD *)v5 + 6) = 0LL;
  v6 = (winrt::impl::implements_delegate_base *)(v5 + 16);
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::SnapComponent::factory_implementation::DesktopSnapLayoutManager,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerFactory,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics2,winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>>::producers_base<winrt::Windows::Internal::Shell::SnapComponent::factory_implementation::DesktopSnapLayoutManager,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerFactory,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics,winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics2,winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtensionStatics>>(
    (_QWORD *)v5 + 2,
    v7);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v8[1] = 1LL;
  *v8 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::SnapComponent::factory_implementation::DesktopSnapLayoutManager>::`vftable';
  v16 = v6;
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManagerStatics>(
    (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v16,
    &v17);
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v16);
  }
  v16 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v9 = v17;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, winrt::impl::implements_delegate_base **))(*(_QWORD *)v17 + 56LL))(
          v17,
          *a3,
          &v16);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10, &v14, v11);
  }
  v12 = v16;
  *this = (winrt::impl::implements_delegate_base *)v9;
  winrt::Windows::Foundation::IUnknown::add_ref(this);
  this[1] = v12;
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
  return this;
}
