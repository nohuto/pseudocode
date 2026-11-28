/*
 * XREFs of ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z @ 0x1805BBE90
 * Callers:
 *     ?_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EEAAJNPEAN@Z @ 0x1805BBDB0 (-_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EEAAJNPEAN@Z.c)
 * Callees:
 *     ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z @ 0x1801BFFE4 (-SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z.c)
 *     ?Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z @ 0x1801C73B0 (-Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z.c)
 */

__int64 __fastcall Interpolators::CCubicBezierLinearInterpolator::_SolveTForOffsetFraction(
        Interpolators::CCubicBezierLinearInterpolator *this,
        double a2,
        double *a3)
{
  double v3; // xmm2_8
  double v5; // xmm0_8
  Interpolators::CIncreasingCubicPolynomialSegment *v6; // r10
  unsigned int v7; // r11d
  double v9; // [rsp+30h] [rbp+8h] BYREF
  double v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = *((double *)this + 12) - a2;
  v9 = 0.0;
  *((double *)this + 21) = v3;
  v5 = Interpolators::CIncreasingCubicPolynomialSegment::SolveRootUsingBisection(
         (Interpolators::CCubicBezierLinearInterpolator *)((char *)this + 144),
         *((double *)this + 5),
         *((double *)this + 7),
         a2);
  *a3 = v5;
  Interpolators::CIncreasingCubicPolynomialSegment::Compute(v6, v5, &v9, &v10);
  if ( COERCE_DOUBLE(*(_QWORD *)&v9 & _xmm) >= 0.000001 )
    *a3 = 0.0;
  else
    return 0;
  return v7;
}
