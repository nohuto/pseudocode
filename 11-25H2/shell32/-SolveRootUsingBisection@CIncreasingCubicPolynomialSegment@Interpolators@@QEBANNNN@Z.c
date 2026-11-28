/*
 * XREFs of ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z @ 0x1801BFFE4
 * Callers:
 *     ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z @ 0x1805BBE90 (-_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
double __fastcall Interpolators::CIncreasingCubicPolynomialSegment::SolveRootUsingBisection(
        Interpolators::CIncreasingCubicPolynomialSegment *this,
        double a2,
        double a3,
        double a4)
{
  int v4; // edx
  double v5; // xmm5_8
  __int128 v6; // xmm4
  char v7; // r8
  double v8; // xmm6_8
  double v9; // xmm2_8
  double v10; // xmm8_8
  double v11; // xmm6_8

  v4 = 0;
  v5 = a3;
  v6 = *(_OWORD *)&a2;
  v7 = 1;
  if ( a3 - a2 > 0.000001 )
  {
    do
    {
      if ( v4 >= 100 || !v7 )
        break;
      v8 = *((double *)this + 1);
      v9 = a4 * a4 * *(double *)this;
      v10 = (v8 + v8) * a4 + v9 * 3.0 + *((double *)this + 2);
      v11 = v8 * (a4 * a4) + v9 * a4 + *((double *)this + 2) * a4 + *((double *)this + 3);
      if ( COERCE_DOUBLE(*(_QWORD *)&v11 & _xmm) < 0.000001 )
      {
        v7 = 0;
      }
      else
      {
        if ( v11 <= 0.0 )
          v6 = *(_OWORD *)&a4;
        else
          v5 = a4;
        if ( COERCE_DOUBLE(*(_QWORD *)&v11 & _xmm) * 0.000001 >= COERCE_DOUBLE(*(_QWORD *)&v10 & _xmm)
          || (a4 = a4 - v11 / v10, (int)(a4 - *(double *)&v6) > (unsigned int)(int)(v5 - *(double *)&v6)) )
        {
          *(&a4 + 1) = *((double *)&v6 + 1);
          a4 = (*(double *)&v6 + v5) * 0.5;
        }
      }
      ++v4;
    }
    while ( v5 - *(double *)&v6 > 0.000001 );
  }
  return a4;
}
