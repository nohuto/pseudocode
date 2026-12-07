/*
 * XREFs of ?OnGraphicsDeviceLost@CAccentAcrylicBlurBehind@@QEAAXXZ
 * Callers:
 *     ?OnGraphicsDeviceLost@CAccent@@QEAAXXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAccentAcrylicBlurBehind::OnGraphicsDeviceLost(CAccentAcrylicBlurBehind *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 35);
}
