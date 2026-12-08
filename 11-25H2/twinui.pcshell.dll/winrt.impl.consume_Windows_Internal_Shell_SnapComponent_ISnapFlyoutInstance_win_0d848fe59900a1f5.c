/*
 * XREFs of ?Hide@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?ShowSnapBarOnMonitor@SnapFlyoutHost@@AEAAXUPoint@Foundation@Windows@winrt@@@Z
 *     _anonymous_namespace_::TryGetPackagedAppTileLogo
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Hide(
        struct IUnknown *a1,
        __int64 a2)
{
  IUnknownVtbl *lpVtbl; // rcx
  signed int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]
  signed int v7; // [rsp+50h] [rbp+8h] BYREF

  lpVtbl = a1->lpVtbl;
  v5 = 0;
  v6 = 0LL;
  v3 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64))lpVtbl->QueryInterface + 7))(lpVtbl, a2);
  return winrt::check_hresult(&v7, v3, &v5);
}
