/*
 * XREFs of ?SetInertiaModifierScaleAnimation@CInteractionTracker2@@QEAAJPEAVCConditionalExpression@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 */

__int64 __fastcall CInteractionTracker2::SetInertiaModifierScaleAnimation(
        CInteractionTracker2 *this,
        struct CConditionalExpression *a2)
{
  Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)this + 114, (__int64)a2);
  return 0LL;
}
