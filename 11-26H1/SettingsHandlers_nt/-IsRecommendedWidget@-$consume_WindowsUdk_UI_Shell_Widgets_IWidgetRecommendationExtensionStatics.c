/*
 * XREFs of ?IsRecommendedWidget@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRecommendationExtensionStatics2@UIWidgetRecommendationExtensionStatics2@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUWidgetInstance@Widgets@Shell@UI@WindowsUdk@3@@Z @ 0x180165DD4
 * Callers:
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x180163288 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetRecommendationExtensionStatics2<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRecommendationExtensionStatics2>::IsRecommendedWidget(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  char v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = *a1;
  v3 = *a2;
  v9 = 0;
  v7 = 0;
  v4 = *v2;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, char *))(v4 + 48))(v2, v3, &v9);
  winrt::check_hresult(&v10, v5, (__int64)&v7);
  return v9;
}
