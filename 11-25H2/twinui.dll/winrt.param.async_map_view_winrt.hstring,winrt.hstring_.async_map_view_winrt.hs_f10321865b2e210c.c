/*
 * XREFs of ??0?$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@AEBU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@2@@Z
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 */

winrt *__fastcall winrt::param::async_map_view<winrt::hstring,winrt::hstring>::async_map_view<winrt::hstring,winrt::hstring>(
        winrt *a1,
        struct IUnknown *a2)
{
  IUnknownVtbl *lpVtbl; // rbx

  *(_QWORD *)a1 = 0LL;
  *((_BYTE *)a1 + 8) = 0;
  lpVtbl = a2->lpVtbl;
  *winrt::put_abi(a1, a2) = lpVtbl;
  return a1;
}
