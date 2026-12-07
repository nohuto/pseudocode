/*
 * XREFs of ?SetSolidFill@CSolidRectangleInstruction@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?_AddRectInstruction@CProjectionBorderVisual@@IEAAJAEBUtagRECT@@AEBU_D3DCOLORVALUE@@@Z
 *     ?_UpdateInstructions@CSolidRectangleVisual@@IEAAJXZ
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?_UpdateSolidFill@CImmersiveWindowIconic@@AEAAJXZ
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?AddInstructionsForBackgroundInNewVirtualScreen@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?SetupInstructions@CIconicAnimatedVisual@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CSolidRectangleInstruction::SetSolidFill(
        struct _D3DCOLORVALUE *this,
        const struct _D3DCOLORVALUE *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(struct _D3DCOLORVALUE *)&this[1].r = *(const struct _D3DCOLORVALUE *)&a2->r;
  return result;
}
