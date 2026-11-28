/*
 * XREFs of ?UpdateAnimationFrame@CTileAnimator@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801A7D38
 * Callers:
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x1801A7CBC (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 * Callees:
 *     ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1801A7F04 (-SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z @ 0x1801C3BDC (-InterpolateValue@CTileAnimationInterpolator@Interpolators@@QEAAJNPEAN@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18047F214 (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimator::UpdateAnimationFrame(
        CopyTileAnimationUtils::CTileAnimator *this,
        __int64 a2,
        int a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  double v6; // xmm6_8
  unsigned __int64 v7; // rax
  _QWORD *v8; // rbp
  double v9; // xmm0_8
  unsigned int v10; // edi
  unsigned int v11; // esi
  __int64 result; // rax
  double *v13; // rcx
  double v14; // xmm1_8
  double v15; // xmm2_8
  Interpolators::CTileAnimationInterpolator *v16; // rcx
  unsigned int v17; // r14d
  Interpolators::CTileAnimationInterpolator *v18; // rcx
  int v19; // r8d
  int v20; // r8d
  int v21; // r8d
  int v22; // r8d
  int v23; // r8d
  double v24; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_QWORD *)this;
  v5 = a2 - *(_QWORD *)(v4 + 72);
  if ( v5 < 0 )
  {
    v7 = v5;
    v5 &= 1u;
    v6 = (double)(int)(v5 | (v7 >> 1)) + (double)(int)(v5 | (v7 >> 1));
  }
  else
  {
    v6 = (double)(int)v5;
  }
  v8 = *(_QWORD **)(v4 + 104);
  v9 = 0.0;
  v10 = 0;
  v11 = 0;
  result = 2147500037LL;
  v13 = (double *)v8[3];
  v24 = 0.0;
  v14 = v13[4];
  if ( v14 > 0.000001 )
  {
    v15 = v13[3];
    if ( v15 >= v6 )
    {
      v9 = v13[1];
LABEL_7:
      v24 = v9;
      goto LABEL_11;
    }
    if ( v14 + v15 <= v6 )
    {
      v9 = v13[2];
      goto LABEL_7;
    }
    result = (*(__int64 (__fastcall **)(double *, __int64, double *))(*(_QWORD *)v13 + 32LL))(v13, v5, &v24);
    v9 = v24;
  }
  if ( (int)result < 0 )
    return result;
LABEL_11:
  v16 = (Interpolators::CTileAnimationInterpolator *)v8[1];
  v17 = (int)(v9 + 0.5);
  if ( v16 )
  {
    result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v16, v6, &v24);
    if ( (int)result < 0 )
      return result;
    v10 = (int)(v24 + 0.5);
  }
  v18 = (Interpolators::CTileAnimationInterpolator *)v8[2];
  if ( v18 )
  {
    result = Interpolators::CTileAnimationInterpolator::InterpolateValue(v18, v6, &v24);
    if ( (int)result < 0 )
      return result;
    v11 = (int)(v24 + 0.5);
  }
  result = CopyTileAnimationUtils::SetElementAlpha(
             *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
             (struct DirectUI::Element *)v10,
             a3);
  if ( (int)result >= 0 )
  {
    result = CopyTileAnimationUtils::SetElementAlpha(
               *(CopyTileAnimationUtils **)(*(_QWORD *)this + 32LL),
               (struct DirectUI::Element *)v10,
               v19);
    if ( (int)result >= 0 )
    {
      result = CopyTileAnimationUtils::SetElementHeight(
                 *(CopyTileAnimationUtils **)(*(_QWORD *)this + 24LL),
                 (struct DirectUI::Element *)v17,
                 v20);
      if ( (int)result >= 0 )
      {
        result = CopyTileAnimationUtils::SetElementAlpha(
                   *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                   (struct DirectUI::Element *)v11,
                   v21);
        if ( (int)result >= 0 )
        {
          result = CopyTileAnimationUtils::SetElementAlpha(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)this + 48LL),
                     (struct DirectUI::Element *)v11,
                     v22);
          if ( (int)result >= 0 )
            return CopyTileAnimationUtils::SetElementHeight(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)this + 40LL),
                     (struct DirectUI::Element *)v17,
                     v23);
        }
      }
    }
  }
  return result;
}
