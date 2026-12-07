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
  float v6; // xmm1_4
  float v7; // xmm2_4
  int v8; // xmm1_4
  float v9; // xmm1_4
  int v10; // xmm0_4
  int v11; // xmm1_4
  _OWORD *float4x4_from_quaternion; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int32 v16; // xmm2_4
  float v17; // [rsp+28h] [rbp-59h] BYREF
  int v18; // [rsp+2Ch] [rbp-55h]
  int v19; // [rsp+30h] [rbp-51h]
  int v20; // [rsp+34h] [rbp-4Dh]
  _OWORD v21[4]; // [rsp+38h] [rbp-49h] BYREF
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
  *((_BYTE *)a2 + 65) &= 0xE9u;
  *((_BYTE *)a2 + 65) |= 0x29u;
  *((_BYTE *)a2 + 64) = -86;
  v6 = *((float *)this + 51);
  if ( v6 != 1.0 || *((float *)this + 52) != 1.0 || *((float *)this + 53) != 1.0 )
  {
    CMILMatrix::Scale(a2, v6, *((float *)this + 52), *((float *)this + 53));
  }
  v7 = *((float *)this + 58);
  if ( v7 != 0.0 )
  {
    v8 = *((_DWORD *)this + 49);
    v17 = *((float *)this + 48);
    v19 = *((_DWORD *)this + 50);
    v18 = v8;
    v22 = 0;
    CMILMatrix::SetRotation((CMILMatrix *)v21, (const struct Windows::Foundation::Numerics::float3 *)&v17, v7, a4);
    CMILMatrix::Multiply(a2, (const struct CMILMatrix *)v21);
  }
  v9 = *((float *)this + 54);
  if ( v9 != 0.0 || *((float *)this + 55) != 0.0 || *((float *)this + 56) != 0.0 || *((float *)this + 57) != 1.0 )
  {
    v18 = *((_DWORD *)this + 55);
    v10 = *((_DWORD *)this + 57);
    v17 = v9;
    v11 = *((_DWORD *)this + 56);
    v20 = v10;
    v19 = v11;
    float4x4_from_quaternion = (_OWORD *)Windows::Foundation::Numerics::make_float4x4_from_quaternion(
                                           (__int64)v23,
                                           &v17);
    v22 = 0;
    v13 = float4x4_from_quaternion[1];
    v21[0] = *float4x4_from_quaternion;
    v14 = float4x4_from_quaternion[2];
    v21[1] = v13;
    v15 = float4x4_from_quaternion[3];
    v21[2] = v14;
    v21[3] = v15;
    CMILMatrix::Multiply(a2, (const struct CMILMatrix *)v21);
  }
  COERCE_FLOAT(v16 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  if ( COERCE_FLOAT(*((_DWORD *)this + 45) & v16) >= 0.0000011920929
    || COERCE_FLOAT(*((_DWORD *)this + 46) & v16) >= 0.0000011920929
    || COERCE_FLOAT(*((_DWORD *)this + 47) & v16) >= 0.0000011920929 )
  {
    CMILMatrix::Translate(a2, *((float *)this + 45), *((float *)this + 46), *((float *)this + 47));
  }
}
