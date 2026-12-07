/*
 * XREFs of ?CreateViewWithDimensions@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUWidgetInstance@Widgets@Shell@UI@WindowsUdk@3@AEBUSize@Foundation@Windows@3@@Z
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension>::CreateViewWithDimensions(
        __int64 **a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  __int64 *v4; // rcx
  __m128 v5; // xmm1
  __int64 v6; // rax
  signed int v8; // eax
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF
  __int128 v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+68h] [rbp+10h] BYREF

  v13 = a2;
  v4 = *a1;
  v12 = 0LL;
  v5 = (__m128)a4[1];
  v10 = 0;
  v6 = *v4;
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, unsigned __int64, __int64 *))(v6 + 96))(
         v4,
         *a3,
         _mm_unpacklo_ps((__m128)*a4, v5).m128_u64[0],
         &v12);
  winrt::check_hresult((signed int *)&v13, v8, &v10);
  *a2 = v12;
  return a2;
}
