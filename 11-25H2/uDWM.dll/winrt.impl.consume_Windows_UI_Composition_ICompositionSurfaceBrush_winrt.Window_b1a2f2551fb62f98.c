/*
 * XREFs of ?Surface@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z
 * Callers:
 *     ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 *     ?TransferJointResizeVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@5@XZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

signed int *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Surface(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  signed int v4; // eax
  unsigned int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+28h] [rbp-20h]
  signed int v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = *a2;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 104LL))(v2, v3);
  return winrt::check_hresult(&v8, v4, &v6);
}
