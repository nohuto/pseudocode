/*
 * XREFs of ?Set2DAffineMatrix@CMILMatrix@@QEAAXAEBUfloat2@Numerics@Foundation@Windows@@M000@Z
 * Callers:
 *     _anonymous_namespace_::DecomposeMatrix
 * Callees:
 *     ??DNumerics@Foundation@Windows@@YA?AUfloat4x4@012@AEBU3012@0@Z
 *     ?make_float4x4_rotation_z@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@MAEBUfloat3@123@@Z
 *     ?make_float4x4_scale@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@AEBUfloat3@123@0@Z
 */

void __fastcall CMILMatrix::Set2DAffineMatrix(
        __m128 *this,
        const struct Windows::Foundation::Numerics::float2 *a2,
        float a3,
        const struct Windows::Foundation::Numerics::float2 **a4,
        const struct Windows::Foundation::Numerics::float2 *a5,
        const struct Windows::Foundation::Numerics::float2 *a6)
{
  __m128 *v8; // rax
  __m128 *v9; // rax
  __m128 v10; // xmm1
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  int v12; // [rsp+30h] [rbp-D8h]
  __int64 v13; // [rsp+34h] [rbp-D4h] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh]
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+4Ch] [rbp-BCh]
  int v17; // [rsp+5Ch] [rbp-ACh]
  __int128 v18; // [rsp+60h] [rbp-A8h]
  __int64 v19; // [rsp+70h] [rbp-98h]
  const struct Windows::Foundation::Numerics::float2 *v20; // [rsp+78h] [rbp-90h]
  int v21; // [rsp+80h] [rbp-88h]
  int v22; // [rsp+84h] [rbp-84h]
  __m128 v23[4]; // [rsp+88h] [rbp-80h] BYREF
  __m128 v24[4]; // [rsp+C8h] [rbp-40h] BYREF
  __m128 v25[4]; // [rsp+108h] [rbp+0h] BYREF
  __m128 v26[5]; // [rsp+148h] [rbp+40h] BYREF
  const struct Windows::Foundation::Numerics::float2 *v27; // [rsp+1C8h] [rbp+C0h]

  v14 = 0;
  v12 = 1065353216;
  v13 = *(_QWORD *)a5;
  v11 = *(_QWORD *)a2;
  Windows::Foundation::Numerics::make_float4x4_scale((__int64)v24, (float *)&v11, (float *)&v13);
  v12 = 0;
  v11 = *(_QWORD *)a6;
  Windows::Foundation::Numerics::make_float4x4_rotation_z((__int64)v23, a3, (float *)&v11);
  v27 = *a4;
  v15 = 1065353216;
  v17 = 1065353216;
  v18 = 0LL;
  v19 = 1065353216LL;
  v16 = 0LL;
  v21 = 0;
  v20 = v27;
  v22 = 1065353216;
  v8 = Windows::Foundation::Numerics::operator*(v25, v24, v23);
  v9 = Windows::Foundation::Numerics::operator*(v26, v8, (__m128 *)&v15);
  *this = *v9;
  this[1] = v9[1];
  this[2] = v9[2];
  v10 = v9[3];
  this[4].m128_i8[1] &= 0xE8u;
  this[4].m128_i8[1] |= 0x28u;
  this[3] = v10;
  this[4].m128_i8[0] = 8;
}
