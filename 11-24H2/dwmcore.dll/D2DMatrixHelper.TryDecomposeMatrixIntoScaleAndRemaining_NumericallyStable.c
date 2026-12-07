/*
 * XREFs of ?TryDecomposeMatrixIntoScaleAndRemaining_NumericallyStable@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@PEAM1PEAU2@@Z
 * Callers:
 *     ?Copy@?$CConvexPolygonEdgeMap@I@@QEAAXAEBV1@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callees:
 *     <none>
 */

char __fastcall D2DMatrixHelper::TryDecomposeMatrixIntoScaleAndRemaining_NumericallyStable(
        D2DMatrixHelper *this,
        const struct D2D_MATRIX_3X2_F *a2,
        float *a3,
        float *a4)
{
  __int64 v5; // xmm1_8
  float v6; // xmm4_4
  bool v7; // cc
  int v8; // xmm0_4
  float v9; // xmm0_4
  int v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm1_4

  if ( (COERCE_FLOAT(*((_DWORD *)this + 1) & _xmm) >= 0.000081380211
     || COERCE_FLOAT(*((_DWORD *)this + 2) & _xmm) >= 0.000081380211)
    && (COERCE_FLOAT(*(_DWORD *)this & _xmm) >= 0.000081380211
     || COERCE_FLOAT(*((_DWORD *)this + 3) & _xmm) >= 0.000081380211) )
  {
    return 0;
  }
  v5 = *((_QWORD *)this + 2);
  LODWORD(v6) = *(_DWORD *)this & _xmm;
  *(_OWORD *)a4 = *(_OWORD *)this;
  *((_QWORD *)a4 + 2) = v5;
  if ( v6 >= 0.000081380211 || COERCE_FLOAT(*((_DWORD *)this + 3) & _xmm) >= 0.000081380211 )
  {
    v7 = *a4 >= 0.0;
    v8 = *((_DWORD *)this + 3) & _xmm;
    a2->m11 = v6;
    *(_DWORD *)a3 = v8;
    if ( v7 )
    {
      v9 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    else
    {
      v9 = FLOAT_N1_0;
    }
    v7 = a4[3] >= 0.0;
    *a4 = v9;
    if ( v7 )
    {
      a4[3] = 1.0;
    }
    else
    {
      a4[3] = -1.0;
    }
  }
  else
  {
    v7 = a4[1] >= 0.0;
    v10 = *((_DWORD *)this + 2) & _xmm;
    LODWORD(a2->m11) = *((_DWORD *)this + 1) & _xmm;
    v11 = FLOAT_N1_0;
    *(_DWORD *)a3 = v10;
    if ( v7 )
    {
      v12 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    else
    {
      v12 = FLOAT_N1_0;
    }
    a4[1] = v12;
    if ( a4[2] >= 0.0 )
    {
      v11 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    a4[2] = v11;
  }
  return 1;
}
