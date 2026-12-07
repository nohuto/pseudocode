/*
 * XREFs of ??1CCubicBezierInterpolator@@IEAA@XZ
 * Callers:
 *     ?Release@CCubicBezierInterpolator@@UEAAKXZ
 * Callees:
 *     ?Cleanup@CCubicBezierInterpolator@@IEAAXXZ
 */

void __fastcall CCubicBezierInterpolator::~CCubicBezierInterpolator(
        CCubicBezierInterpolator *this,
        const struct std::nothrow_t *a2)
{
  *(_QWORD *)this = &CCubicBezierInterpolator::`vftable';
  CCubicBezierInterpolator::Cleanup(this, a2);
}
