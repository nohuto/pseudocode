/*
 * XREFs of ?Release@CCubicBezierInterpolator@@UEAAKXZ
 * Callers:
 *     ?CreateTransition@CCubicBezierInterpolator@@SAJPEAUIUIAnimationTransitionFactory2@@NPEANIMMMMPEAPEAUIUIAnimationTransition2@@@Z
 * Callees:
 *     ??1CCubicBezierInterpolator@@IEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCubicBezierInterpolator::Release(CCubicBezierInterpolator *this, const struct std::nothrow_t *a2)
{
  bool v2; // zf
  unsigned int v4; // edi
  const struct std::nothrow_t *v5; // rdx

  v2 = (*((_DWORD *)this + 19))-- == 1;
  v4 = *((_DWORD *)this + 19);
  if ( v2 )
  {
    CCubicBezierInterpolator::~CCubicBezierInterpolator(this, a2);
    CDisplayBlackCurtainAnimatedVisual::operator delete(this, v5);
  }
  return v4;
}
