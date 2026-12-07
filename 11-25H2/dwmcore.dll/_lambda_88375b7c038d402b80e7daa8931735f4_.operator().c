/*
 * XREFs of _lambda_88375b7c038d402b80e7daa8931735f4_::operator()
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?determinant@Numerics@Foundation@Windows@@YAMAEBUfloat4x4@123@@Z
 */

bool __fastcall lambda_88375b7c038d402b80e7daa8931735f4_::operator()(
        float **a1,
        const struct Windows::Foundation::Numerics::float4x4 *a2)
{
  int v2; // ebx
  char v4; // al
  float *v5; // rcx
  float v6; // xmm6_4
  float v7; // xmm0_4
  _BOOL8 v8; // rax

  v2 = 0;
  v4 = *(_BYTE *)a2;
  if ( !*(_BYTE *)a2 )
  {
    v5 = *a1;
    v6 = (float)((float)((float)((float)(v5[4] * v5[3]) - (float)(*v5 * v5[7])) * v5[13])
               + (float)((float)((float)(v5[1] * v5[7]) - (float)(v5[3] * v5[5])) * v5[12]))
       + (float)((float)((float)(*v5 * v5[5]) - (float)(v5[4] * v5[1])) * v5[15]);
    v7 = Windows::Foundation::Numerics::determinant((Windows::Foundation::Numerics *)v5, a2);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v7 - 0.0) & _xmm) >= 0.00000011920929 && _finite((float)(1.0 / v7)) )
    {
      LOBYTE(v2) = v7 < 0.0;
      v8 = v2 == v6 < 0.0;
    }
    else
    {
      LOBYTE(v8) = v6 >= 0.0;
    }
    v4 = 2 * v8 - 1;
    *(_BYTE *)a2 = v4;
  }
  return v4 == 1;
}
