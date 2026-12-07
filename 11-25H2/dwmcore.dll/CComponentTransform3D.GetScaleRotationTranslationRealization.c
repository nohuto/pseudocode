/*
 * XREFs of ?GetScaleRotationTranslationRealization@CComponentTransform3D@@AEAAXPEAVCMILMatrix@@@Z
 * Callers:
 *     ?GetRealization@CComponentTransform3D@@UEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 * Callees:
 *     ?make_float4x4_from_quaternion@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@AEBUquaternion@123@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?SetRotation@CMILMatrix@@QEAAXAEBUfloat3@Numerics@Foundation@Windows@@M@Z
 *     ?Translate@CMILMatrix@@QEAAXMMM@Z
 */

void __fastcall CComponentTransform3D::GetScaleRotationTranslationRealization(
        CComponentTransform3D *this,
        struct CMILMatrix *a2,
        __int64 a3,
        __int64 a4)
{
  char v6; // al
  float v7; // xmm1_4
  float v8; // xmm2_4
  int v9; // xmm1_4
  float v10; // xmm1_4
  int v11; // xmm0_4
  int v12; // xmm1_4
  __int64 float4x4_from_quaternion; // rax
  __m128 v14; // xmm1
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  float v17; // [rsp+28h] [rbp-59h] BYREF
  int v18; // [rsp+2Ch] [rbp-55h]
  int v19; // [rsp+30h] [rbp-51h]
  int v20; // [rsp+34h] [rbp-4Dh]
  __m128 v21[4]; // [rsp+38h] [rbp-49h] BYREF
  int v22; // [rsp+78h] [rbp-9h]
  _BYTE v23[80]; // [rsp+88h] [rbp+7h] BYREF

  *(_QWORD *)((char *)a2 + 60) = 1065353216LL;
  *(_QWORD *)a2 = 1065353216LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_DWORD *)a2 + 4) = 0;
  *(_QWORD *)((char *)a2 + 20) = 1065353216LL;
  *(_QWORD *)((char *)a2 + 28) = 0LL;
  *((_DWORD *)a2 + 9) = 0;
  *((_QWORD *)a2 + 5) = 1065353216LL;
  *((_QWORD *)a2 + 6) = 0LL;
  *((_DWORD *)a2 + 14) = 0;
  v6 = *((_BYTE *)a2 + 65) & 0xE9;
  *((_BYTE *)a2 + 64) = -86;
  *((_BYTE *)a2 + 65) = v6 | 0x29;
  v7 = *((float *)this + 51);
  if ( v7 != 1.0 || *((float *)this + 52) != 1.0 || *((float *)this + 53) != 1.0 )
  {
    CMILMatrix::Scale(a2, v7, *((float *)this + 52), *((float *)this + 53));
  }
  v8 = *((float *)this + 58);
  if ( v8 != 0.0 )
  {
    v9 = *((_DWORD *)this + 49);
    v17 = *((float *)this + 48);
    v19 = *((_DWORD *)this + 50);
    v18 = v9;
    v22 = 0;
    CMILMatrix::SetRotation((CMILMatrix *)v21, (const struct Windows::Foundation::Numerics::float3 *)&v17, v8, a4);
    CMILMatrix::Multiply((__m128 *)a2, v21);
  }
  v10 = *((float *)this + 54);
  if ( v10 != 0.0 || *((float *)this + 55) != 0.0 || *((float *)this + 56) != 0.0 || *((float *)this + 57) != 1.0 )
  {
    v18 = *((_DWORD *)this + 55);
    v11 = *((_DWORD *)this + 57);
    v17 = v10;
    v12 = *((_DWORD *)this + 56);
    v20 = v11;
    v19 = v12;
    float4x4_from_quaternion = Windows::Foundation::Numerics::make_float4x4_from_quaternion((__int64)v23, &v17);
    v22 = 0;
    v14 = *(__m128 *)(float4x4_from_quaternion + 16);
    v21[0] = *(__m128 *)float4x4_from_quaternion;
    v15 = *(__m128 *)(float4x4_from_quaternion + 32);
    v21[1] = v14;
    v16 = *(__m128 *)(float4x4_from_quaternion + 48);
    v21[2] = v15;
    v21[3] = v16;
    CMILMatrix::Multiply((__m128 *)a2, v21);
  }
  if ( COERCE_FLOAT(*((_DWORD *)this + 45) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(*((_DWORD *)this + 46) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(*((_DWORD *)this + 47) & _xmm) >= 0.0000011920929 )
  {
    CMILMatrix::Translate(a2, *((float *)this + 45), *((float *)this + 46), *((float *)this + 47));
  }
}
