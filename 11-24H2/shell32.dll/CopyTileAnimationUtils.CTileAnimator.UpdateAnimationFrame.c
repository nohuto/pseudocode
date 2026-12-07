/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z
 * Callees:
 *     ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z
 *     ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimator::UpdateAnimationFrame(
        CopyTileAnimationUtils::CTileAnimator *this,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  double v5; // xmm6_8
  unsigned __int64 v6; // rax
  _QWORD *v7; // rbp
  double v8; // xmm0_8
  unsigned int v9; // edi
  unsigned int v10; // esi
  __int64 result; // rax
  double *v12; // rcx
  double v13; // xmm1_8
  double v14; // xmm2_8
  Interpolators::CTileAnimationInterpolator *v15; // rcx
  unsigned int v16; // r14d
  Interpolators::CTileAnimationInterpolator *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  double v20; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)this;
  v4 = a2 - *(_QWORD *)(v3 + 72);
  if ( v4 < 0 )
  {
    v6 = v4;
    v4 &= 1u;
    v5 = (double)(int)(v4 | (v6 >> 1)) + (double)(int)(v4 | (v6 >> 1));
  }
  else
  {
    v5 = (double)(int)v4;
  }
  v7 = *(_QWORD **)(v3 + 104);
  v8 = 0.0;
  v9 = 0;
  v10 = 0;
  result = 2147500037LL;
  v12 = (double *)v7[3];
  v20 = 0.0;
  v13 = v12[4];
  if ( v13 > 0.000001 )
  {
    v14 = v12[3];
    if ( v14 >= v5 )
    {
      v8 = v12[1];
LABEL_7:
      v20 = v8;
      goto LABEL_11;
    }
    if ( v13 + v14 <= v5 )
    {
      v8 = v12[2];
      goto LABEL_7;
    }
    result = (*(__int64 (__fastcall **)(double *, __int64, double *))(*(_QWORD *)v12 + 32LL))(v12, v4, &v20);
    v8 = v20;
  }
  if ( (int)result < 0 )
  {
    return result;
  }
LABEL_11:
  v15 = (Interpolators::CTileAnimationInterpolator *)v7[1];
  v16 = (int)(v8 + 0.5);
  if ( v15 )
  {
    result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v15, v5, &v20);
    if ( (int)result < 0 )
    {
      return result;
    }
    v9 = (int)(v20 + 0.5);
  }
  v17 = (Interpolators::CTileAnimationInterpolator *)v7[2];
  if ( v17 )
  {
    result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v17, v5, &v20);
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = (int)(v20 + 0.5);
  }
  result = CopyTileAnimationUtils::SetElementAlpha(
             *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
             (struct DirectUI::Element *)v9);
  if ( (int)result >= 0 )
  {
    result = CopyTileAnimationUtils::SetElementAlpha(
               *(CopyTileAnimationUtils **)(*(_QWORD *)this + 32LL),
               (struct DirectUI::Element *)v9);
    if ( (int)result >= 0 )
    {
      result = CopyTileAnimationUtils::SetElementHeight(
                 *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
                 (struct DirectUI::Element *)v16,
                 v18);
      if ( (int)result >= 0 )
      {
        result = CopyTileAnimationUtils::SetElementAlpha(
                   *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                   (struct DirectUI::Element *)v10);
        if ( (int)result >= 0 )
        {
          result = CopyTileAnimationUtils::SetElementAlpha(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)this + 48LL),
                     (struct DirectUI::Element *)v10);
          if ( (int)result >= 0 )
          {
            return CopyTileAnimationUtils::SetElementHeight(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                     (struct DirectUI::Element *)v16,
                     v19);
          }
        }
      }
    }
  }
  return result;
}
