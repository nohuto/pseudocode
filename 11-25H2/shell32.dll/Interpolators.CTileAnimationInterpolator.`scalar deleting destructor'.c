/*
 * XREFs of ??_GCTileAnimationInterpolator@Interpolators@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Interpolators::CTileAnimationInterpolator *__fastcall Interpolators::CTileAnimationInterpolator::`scalar deleting destructor'(
        Interpolators::CTileAnimationInterpolator *this,
        char a2)
{
  *(_QWORD *)this = &Interpolators::CTileAnimationInterpolator::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
