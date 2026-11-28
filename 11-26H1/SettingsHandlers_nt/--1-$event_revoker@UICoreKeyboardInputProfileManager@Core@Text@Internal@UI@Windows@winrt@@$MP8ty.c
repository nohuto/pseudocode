/*
 * XREFs of ??1?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BDI@AA@impl@winrt@@QEAA@XZ @ 0x1801A850C
 * Callers:
 *     ??1InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAA@XZ @ 0x1801A85A8 (--1InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??_9type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@winrt@@$BDI@AA @ 0x1801A8628 (--_9type@-$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@win.c)
 *     ?get@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@QEBA@XZ @ 0x1801A96D8 (-get@-$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@Q.c)
 */

void __fastcall __1__event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BDI_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  _lambda_12ef4a55c56a96ec7ad58335194b061f_ *v2; // rdi
  char v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v2 = (_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::get(
                                                        a1,
                                                        &v3);
    if ( *(_QWORD *)v2 )
       winrt::impl::abi<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager,void>::type::`vcall'{56,{flat}}(
        *(_QWORD *)v2,
        a1[1]);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_(v2);
  }
  if ( *a1 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
}
