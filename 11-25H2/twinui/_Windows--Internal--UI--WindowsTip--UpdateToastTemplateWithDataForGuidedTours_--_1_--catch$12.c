/*
 * XREFs of _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours_::_1_::catch$12 @ 0x1803C25C1
 * Callers:
 *     <none>
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020C5FC (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours_::_1_::catch_12(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = *winrt::to_hresult((_DWORD *)(a2 + 32));
  return 0LL;
}
