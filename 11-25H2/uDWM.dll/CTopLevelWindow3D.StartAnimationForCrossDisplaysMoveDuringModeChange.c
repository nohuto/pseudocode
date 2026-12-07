/*
 * XREFs of ?StartAnimationForCrossDisplaysMoveDuringModeChange@CTopLevelWindow3D@@QEAAJXZ
 * Callers:
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 * Callees:
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 */

__int64 __fastcall CTopLevelWindow3D::StartAnimationForCrossDisplaysMoveDuringModeChange(CTopLevelWindow3D *this)
{
  return CTopLevelWindow3D::StartAnimation((__int64)this, 5u);
}
