/*
 * XREFs of ??$from_com_ref@AEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@AEAAXAEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@1@@Z @ 0x18014EE64
 * Callers:
 *     ??$?0AEBUIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@X@?$weak_ref@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@winrt@@QEAA@AEBUIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@1@@Z @ 0x180149B14 (--$-0AEBUIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@X@-$weak_r.c)
 *     ?WidgetActionInvoked@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetActionInvokedEventArgs@23456@@Foundation@Windows@3@@Z @ 0x18016E588 (-WidgetActionInvoked@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension@UIWidgetRend.c)
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801ACEF0 (-Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_UNKNOWN **__fastcall winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::from_com_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager const &>(
        __int64 *a1,
        void (__fastcall ****a2)(_QWORD, __int64 *, __int64 *))
{
  _UNKNOWN **result; // rax
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rsi
  int v7; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  result = &retaddr;
  v4 = *a2;
  if ( *a2 )
  {
    v8 = 0;
    v9 = 0LL;
    v11 = 0LL;
    (**v4)(v4, &winrt::impl::guid_v<winrt::impl::IWeakReferenceSource>, &v11);
    v5 = v11;
    v12 = v11;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL);
    if ( *a1 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
    v7 = v6(v5, a1);
    winrt::check_hresult((int *)&v11, v7, (__int64)&v8);
    return (_UNKNOWN **)winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
  }
  return result;
}
