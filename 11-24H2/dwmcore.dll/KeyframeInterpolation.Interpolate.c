/*
 * XREFs of ?Interpolate@KeyframeInterpolation@@QEAAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callers:
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?ExpressionValueLerp@KeyframeInterpolation@@KAXW4DCOMPOSITION_EXPRESSION_TYPE@@MPEAVCExpressionValue@@11@Z
 *     ?InterpolateHsl@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?InterpolateSpherical@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     InterpolateInLinearGamma__lambda_3407e8815db8ff72220510f30343e01a___
 *     InterpolateInLinearGamma__lambda_d9ec8cec7b93f46268f106f2fd316fdd___
 *     ModuleFailFastForHRESULT
 */

void __fastcall KeyframeInterpolation::Interpolate(
        __int64 a1,
        double a2,
        unsigned int a3,
        struct _D3DCOLORVALUE *a4,
        struct _D3DCOLORVALUE *a5,
        struct _D3DCOLORVALUE *a6)
{
  int v6; // eax
  float v7; // xmm1_4
  struct _D3DCOLORVALUE *v8; // rax
  char r_low; // al
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  double v12[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = *(_DWORD *)(a1 + 16);
  if ( v6 != 4 )
  {
    switch ( v6 )
    {
      case 0:
        break;
      case 1:
        KeyframeInterpolation::InterpolateSpherical(a2, a3, (__int64)a4, (__m128i *)a5, (__int64)a6);
        return;
      case 2:
        KeyframeInterpolation::InterpolateHsl(a2, a3, &a4->r, &a5->r, (__int64)a6);
        return;
      case 3:
        LODWORD(v12[1]) = a3;
        *((double *)&v10 + 1) = v12[1];
        *(double *)&v10 = a2;
        *(_OWORD *)v12 = v10;
        InterpolateInLinearGamma__lambda_3407e8815db8ff72220510f30343e01a_(a4, a5, a6, v12);
        return;
      case 5:
        LODWORD(v12[1]) = a3;
        *((double *)&v11 + 1) = v12[1];
        *(double *)&v11 = a2;
        *(_OWORD *)v12 = v11;
        InterpolateInLinearGamma__lambda_d9ec8cec7b93f46268f106f2fd316fdd_(a4, a5, a6, (__int64)v12);
        return;
      case 6:
        v8 = a5;
        if ( a2 < 1.0 )
        {
          v8 = a4;
        }
        r_low = LOBYTE(v8->r);
        LODWORD(a6[4].b) = 17;
        LOBYTE(a6->r) = r_low;
        return;
      default:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
  }
  v7 = a2;
  KeyframeInterpolation::ExpressionValueLerp(a3, v7, (__int64)a4, (unsigned int *)a5, (__int64)a6);
}
