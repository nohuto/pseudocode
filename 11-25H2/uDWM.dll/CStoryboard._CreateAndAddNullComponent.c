/*
 * XREFs of ?_CreateAndAddNullComponent@CStoryboard@@IEAAJHPEAPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?OnEndTransitionRequest@CAppArrangementImmediate@@EEAAJXZ
 *     ?OnEndTransitionRequest@CNoAnimation@@UEAAJXZ
 * Callees:
 *     ?_CreateAndAddNullComponentWithWindow@CStoryboard@@IEAAJPEAVCWindowData@@HPEAPEAVCAnimationComponent@@@Z
 */

__int64 __fastcall CStoryboard::_CreateAndAddNullComponent(CStoryboard *this, int a2, struct CAnimationComponent **a3)
{
  return CStoryboard::_CreateAndAddNullComponentWithWindow(this, 0LL, a2, a3);
}
