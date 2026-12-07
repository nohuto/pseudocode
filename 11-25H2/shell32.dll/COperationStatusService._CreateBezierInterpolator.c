/*
 * XREFs of ?_CreateBezierInterpolator@COperationStatusService@@AEAAJNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z
 * Callers:
 *     ?_InitAnimationInterpolator@COperationStatusService@@AEAAJ_NNNNPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z
 * Callees:
 *     ??$SafeDelete@VCTileAnimationInterpolator@Interpolators@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolator@Interpolators@@@Z
 *     ??0CCubicBezierLinearInterpolator@Interpolators@@QEAA@NNNNNNNN@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COperationStatusService::_CreateBezierInterpolator(
        COperationStatusService *this,
        double a2,
        double a3,
        struct Interpolators::CTileAnimationInterpolator **a4)
{
  Interpolators::CCubicBezierLinearInterpolator *v5; // rax
  Interpolators::CCubicBezierLinearInterpolator *v6; // rax
  struct Interpolators::CTileAnimationInterpolator *v7; // rdi
  int v8; // ebx
  Interpolators::CCubicBezierLinearInterpolator *v10; // [rsp+80h] [rbp+8h] BYREF

  v10 = this;
  *a4 = 0LL;
  v5 = (Interpolators::CCubicBezierLinearInterpolator *)operator new(
                                                          0xB0uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v10 = v5;
  if ( !v5 )
  {
    v10 = 0LL;
    goto LABEL_6;
  }
  v6 = Interpolators::CCubicBezierLinearInterpolator::CCubicBezierLinearInterpolator(
         v5,
         0.0,
         0.0,
         1.0,
         1.0,
         0.1,
         _xmm,
         *(&_xmm + 1),
         1.0);
  v10 = v6;
  v7 = v6;
  if ( !v6 )
  {
LABEL_6:
    v8 = -2147024882;
    goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(Interpolators::CCubicBezierLinearInterpolator *))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v8 < 0 )
  {
LABEL_7:
    CopyTileAnimationUtils::SafeDelete<Interpolators::CTileAnimationInterpolator>((__int64 (__fastcall ****)(_QWORD, __int64))&v10);
    return (unsigned int)v8;
  }
  *a4 = v7;
  return (unsigned int)v8;
}
