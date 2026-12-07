/*
 * XREFs of ??_ECHolographicSlate@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHolographicSlate@@UEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

CHolographicSlate *__fastcall CHolographicSlate::`vector deleting destructor'(CHolographicSlate *this, char a2)
{
  const struct std::nothrow_t *v4; // rdx

  CHolographicSlate::~CHolographicSlate(this);
  if ( (a2 & 1) != 0 )
  {
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v4);
  }
  return this;
}
