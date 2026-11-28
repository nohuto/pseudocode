/*
 * XREFs of ??$from_com_ref@AEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@AEAAXAEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@1@@Z @ 0x1801A55BC
 * Callers:
 *     ?Completed@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@3@@Z @ 0x1801B1FD0 (-Completed@-$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIApp.c)
 *     ?ContentUpdated@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UIInspectable@Foundation@Windows@6@@Foundation@Windows@3@@Z @ 0x1801B2280 (-ContentUpdated@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@S.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x1801BC600 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     ?SizeChanged@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UIInspectable@Foundation@Windows@6@@Foundation@Windows@3@@Z @ 0x1801C65D0 (-SizeChanged@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shel.c)
 *     ?StatusChanged@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@3@@Z @ 0x1801C721C (-StatusChanged@-$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@U.c)
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x180209040 (-Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::from_com_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager const &>(
        __int64 *a1,
        void (__fastcall ****a2)(_QWORD, __int64 *, __int64 *))
{
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rsi
  int v6; // eax
  int v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v3 = *a2;
  if ( *a2 )
  {
    v7 = 0;
    v8 = 0LL;
    v10 = 0LL;
    (**v3)(v3, &winrt::impl::guid_v<winrt::impl::IWeakReferenceSource>, &v10);
    v4 = v10;
    v11 = v10;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 24LL);
    if ( *a1 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
    v6 = v5(v4, a1);
    winrt::check_hresult(&v9, v6, (__int64)&v7);
    if ( v4 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v11);
  }
}
