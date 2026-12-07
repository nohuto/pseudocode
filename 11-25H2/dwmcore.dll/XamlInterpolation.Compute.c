/*
 * XREFs of ?Compute@XamlInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EvaluateCurve@XamlPowerInterpolation@@MEAANN@Z
 *     ?ExpressionValueLerp@KeyframeInterpolation@@KAXW4DCOMPOSITION_EXPRESSION_TYPE@@MPEAVCExpressionValue@@11@Z
 *     ?InterpolateHsl@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?InterpolateSpherical@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InterpolateInLinearGamma__lambda_3407e8815db8ff72220510f30343e01a___
 *     InterpolateInLinearGamma__lambda_d9ec8cec7b93f46268f106f2fd316fdd___
 *     ModuleFailFastForHRESULT
 */

void __fastcall XamlInterpolation::Compute(
        XamlPowerInterpolation *a1,
        float a2,
        int a3,
        struct _D3DCOLORVALUE *a4,
        __m128i *a5,
        struct _D3DCOLORVALUE *a6)
{
  double v9; // xmm0_8
  void (*v10)(void); // rax
  __int64 v11; // rdx
  double v12; // xmm1_8
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  float v18; // xmm1_4
  int v19; // ecx
  char *v20; // rax
  char v21; // al
  double v22; // [rsp+30h] [rbp-38h] BYREF
  int v23; // [rsp+38h] [rbp-30h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  v9 = a2;
  v10 = *(void (**)(void))(*(_QWORD *)a1 + 40LL);
  if ( *((_DWORD *)a1 + 6) )
  {
    if ( *((_DWORD *)a1 + 6) == 1 )
    {
      if ( (char *)v10 == (char *)XamlPowerInterpolation::EvaluateCurve )
      {
        v9 = XamlPowerInterpolation::EvaluateCurve(a1, 1.0 - v9);
      }
      else
      {
        v10();
      }
      v12 = 1.0 - v9;
    }
    else if ( v9 < 0.5 )
    {
      v12 = ((double (*)(void))v10)() * 0.5;
    }
    else
    {
      v12 = (1.0 - ((double (*)(void))v10)()) * 0.5 + 0.5;
    }
  }
  else
  {
    v12 = ((double (*)(void))v10)();
  }
  v13 = *((_DWORD *)a1 + 4);
  if ( !v13 )
  {
    goto LABEL_11;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
LABEL_11:
          v18 = v12;
          KeyframeInterpolation::ExpressionValueLerp(a3, v18, (__int64)a4, (unsigned int *)a5, (__int64)a6);
          return;
        }
        v19 = v17 - 1;
        if ( v19 )
        {
          if ( v19 != 1 )
          {
            ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
          v20 = (char *)a5;
          if ( v12 < 1.0 )
          {
            v20 = (char *)a4;
          }
          v21 = *v20;
          LODWORD(a6[4].b) = 17;
          LOBYTE(a6->r) = v21;
        }
        else
        {
          v22 = v12;
          v23 = a3;
          InterpolateInLinearGamma__lambda_d9ec8cec7b93f46268f106f2fd316fdd_(
            a4,
            (struct _D3DCOLORVALUE *)a5,
            a6,
            (__int64)&v22);
        }
      }
      else
      {
        v22 = v12;
        v23 = a3;
        InterpolateInLinearGamma__lambda_3407e8815db8ff72220510f30343e01a_(a4, (struct _D3DCOLORVALUE *)a5, a6, &v22);
      }
    }
    else
    {
      KeyframeInterpolation::InterpolateHsl(v12, v11, &a4->r, (float *)a5->m128i_i32, (__int64)a6);
    }
  }
  else
  {
    KeyframeInterpolation::InterpolateSpherical(v12, a3, (__int64)a4, a5, (__int64)a6);
  }
}
