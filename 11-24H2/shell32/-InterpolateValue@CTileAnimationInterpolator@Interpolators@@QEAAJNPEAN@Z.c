/*
 * XREFs of ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z @ 0x1801C3BDC
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801A7D38 (-UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Interpolators::CTileAnimationInterpolator::InterpolateValue(
        Interpolators::CTileAnimationInterpolator *this,
        double a2,
        double *a3)
{
  __int64 result; // rax
  double v4; // xmm0_8
  double v5; // xmm2_8
  __int64 v6; // rax

  *a3 = 0.0;
  result = 2147500037LL;
  v4 = *((double *)this + 4);
  if ( v4 > 0.000001 )
  {
    v5 = *((double *)this + 3);
    if ( v5 < a2 )
    {
      if ( v4 + v5 > a2 )
        return (*(__int64 (__fastcall **)(Interpolators::CTileAnimationInterpolator *))(*(_QWORD *)this + 32LL))(this);
      v6 = *((_QWORD *)this + 2);
    }
    else
    {
      v6 = *((_QWORD *)this + 1);
    }
    *(_QWORD *)a3 = v6;
    return 0LL;
  }
  return result;
}
