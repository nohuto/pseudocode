/*
 * XREFs of ?Stop@CScrollAnimation@@QEAAJXZ
 * Callers:
 *     ??1CScrollAnimation@@UEAA@XZ
 *     ?DestroyInteractionAnimations@CInteractionTracker@@AEAAXXZ
 *     ?Initialize@CScrollAnimation@@IEAAJPEAVCInteractionTracker@@W4ScrollAxis@@@Z
 * Callees:
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 */

__int64 __fastcall CScrollAnimation::Stop(CScrollAnimation *this)
{
  *((_BYTE *)this + 224) &= ~1u;
  if ( (*((_BYTE *)this + 352) & 1) != 0 )
  {
    CBaseExpression::EnsureExpressionIsUnregistered(this);
    *((_BYTE *)this + 352) &= ~1u;
    *((_DWORD *)this + 57) = 16;
  }
  return 0LL;
}
