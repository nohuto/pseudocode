/*
 * XREFs of ?InitializeDuration@CTileAnimationInterpolator@Interpolators@@UEAAJNN@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Interpolators::CTileAnimationInterpolator::InitializeDuration(
        Interpolators::CTileAnimationInterpolator *this,
        double a2,
        double a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a3 > 0.000001 )
  {
    if ( a2 <= 0.000001 )
    {
      if ( COERCE_DOUBLE(COERCE_UNSIGNED_INT64(a2 - 0.0) & _xmm) >= 0.000001 )
      {
        return result;
      }
      result = 0LL;
      *((_QWORD *)this + 3) = 0LL;
    }
    else
    {
      *((double *)this + 3) = a2;
      result = 0LL;
    }
    *((double *)this + 4) = a3;
  }
  return result;
}
