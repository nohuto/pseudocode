/*
 * XREFs of ?NeedToUpdateScene@CAnimatedTransitionVisual@@UEAA_NXZ
 * Callers:
 *     ?OnTick@CAnimationEngine@@QEAAJNPEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CAnimatedTransitionVisual::NeedToUpdateScene(CAnimatedTransitionVisual *this)
{
  return (*((_DWORD *)this + 10) & 0x1000) != 0;
}
