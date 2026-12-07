/*
 * XREFs of ??_GCAnimationClock@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAnimationClock@@UEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CAnimationClock *__fastcall CAnimationClock::`scalar deleting destructor'(CAnimationClock *this, char a2)
{
  const struct std::nothrow_t *v4; // rdx

  CAnimationClock::~CAnimationClock(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
