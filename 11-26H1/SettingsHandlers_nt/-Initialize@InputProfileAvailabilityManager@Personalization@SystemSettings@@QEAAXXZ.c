/*
 * XREFs of ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801ACEF0
 * Callers:
 *     ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A9460 (-OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801AB290 (-OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800158D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800DD34C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$from_com_ref@AEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@AEAAXAEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@1@@Z @ 0x18014EE64 (--$from_com_ref@AEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@-$wea.c)
 *     ??1?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BEI@AA@impl@winrt@@QEAA@XZ @ 0x1801A8568 (--1-$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@_ea_1801A8568.c)
 *     ??$call@P6A?AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@AEBUICoreKeyboardInputProfileManagerStatics@234567@@Z@?$factory_cache_entry@UCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@UICoreKeyboardInputProfileManagerStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@2@AEBUICoreKeyboardInputProfileManagerStatics@456782@@Z@Z @ 0x1801ACD48 (--$call@P6A-AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@AEBUICoreKeyb.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize(
        SystemSettings::Personalization::InputProfileAvailabilityManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // eax
  const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *v6)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64 **); // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, __int64 *); // rax
  __int64 v11; // rax
  __int64 v12[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *v16)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64 **); // [rsp+70h] [rbp+20h] BYREF
  const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *v17)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64 **); // [rsp+78h] [rbp+28h] BYREF
  const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *v18)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64 **); // [rsp+80h] [rbp+30h] BYREF
  __int64 *v19; // [rsp+88h] [rbp+38h]

  if ( *(_QWORD *)this )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      19LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\inputprofileavailabilitymanager.cpp",
      a4);
  v19 = &qword_1803A1E88;
  _InterlockedIncrement64(&qword_1803A1E88);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics> )
  {
    v18 = 0LL;
    LODWORD(v13) = 0;
    v14 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>
                                                       + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>,
           (__int64 *)&v18);
    winrt::check_hresult((int *)&v16, v5, (__int64)&v13);
    v17 = v18;
    _InterlockedDecrement64(&qword_1803A1E88);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803A1E88);
    v16 = _lambda_ac9df8f43c44183f35c1c694c32310ab_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>::call<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager (*)(winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics const &)>(
      0LL,
      (__int64)&v17,
      (void (__fastcall **)(__int64, __int64 *))&v16);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this, (__int64 *)&v17);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v17);
  v6 = (const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64 **))operator new(0x18uLL);
  v16 = v6;
  *((_DWORD *)v6 + 2) = 1;
  *((_QWORD *)v6 + 2) = this;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v6 = off_1802B0FB0;
  v18 = v6;
  v17 = 0LL;
  v7 = *(_QWORD *)this;
  LODWORD(v13) = 0;
  v14 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64 **), const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall **)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64 **)))(*(_QWORD *)v7 + 64LL))(
         v7,
         v6,
         &v17);
  winrt::check_hresult((int *)&v16, v8, (__int64)&v13);
  v9 = (__int64)v17;
  v16 = (const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64 **))v12;
  v12[0] = 0LL;
  winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::from_com_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager const &>(
    v12,
    (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this);
  v12[1] = v9;
  v10 = (void (__fastcall *)(__int64, __int64 *))v12[0];
  v12[0] = 0LL;
  *(_QWORD *)&v14 = v9;
  v13 = 0LL;
  v16 = (const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64 **))v10;
  winrt::Windows::Foundation::IUnknown::operator=(&v13, (__int64 *)this + 1);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 1, (__int64 *)&v16);
  if ( v16 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
  v11 = v14;
  *(_QWORD *)&v14 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v11;
  __1__event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__QEAA_XZ(&v13);
  __1__event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__QEAA_XZ(v12);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v18);
}
