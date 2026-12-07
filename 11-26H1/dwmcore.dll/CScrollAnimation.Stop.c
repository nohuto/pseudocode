/*
 * XREFs of ?Stop@CScrollAnimation@@QEAAJXZ
 * Callers:
 *     ??1CScrollAnimation@@MEAA@XZ
 *     ?DestroyInteractionAnimations@CInteractionTracker2@@EEAAXXZ
 *     ?DestroyInteractionAnimations@CInteractionTracker@@EEAAXXZ
 *     ?Initialize@CScrollAnimation@@IEAAJPEAVCInteractionTrackerBase@@W4ScrollAxis@@@Z
 * Callees:
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 */

__int64 __fastcall CScrollAnimation::Stop(CScrollAnimation *this)
{
  *((_BYTE *)this + 216) &= ~1u;
  if ( (*((_BYTE *)this + 312) & 1) != 0 )
  {
    CBaseExpression::EnsureExpressionIsUnregistered(this);
    *((_BYTE *)this + 312) &= ~1u;
    *((_DWORD *)this + 56) = 16;
  }
  return 0LL;
}
