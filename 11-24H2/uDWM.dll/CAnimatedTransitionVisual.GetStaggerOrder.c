/*
 * XREFs of ?GetStaggerOrder@CAnimatedTransitionVisual@@UEAAJPEAI@Z
 * Callers:
 *     ?SetupStoryboard@CAnimationEngine@@AEAAJPEAVCTransitionVisualSet@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimatedTransitionVisual::GetStaggerOrder(CAnimatedTransitionVisual *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 228);
  return 0LL;
}
