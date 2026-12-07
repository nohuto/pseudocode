/*
 * XREFs of ?Set2DRotation@CMILMatrix@@QEAAXMMM@Z
 * Callers:
 *     ?GetRealization@CRotateTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     _anonymous_namespace_::DecomposeMatrix
 * Callees:
 *     ?make_float4x4_rotation_z@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@MAEBUfloat3@123@@Z
 */

void __fastcall CMILMatrix::Set2DRotation(CMILMatrix *this, float a2, float a3, float a4)
{
  __int64 float4x4_rotation_z; // rax
  __int128 v6; // xmm1
  float v7[3]; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+2Ch] [rbp-4Ch] BYREF

  v7[2] = 0.0;
  v7[0] = a3;
  v7[1] = a4;
  float4x4_rotation_z = Windows::Foundation::Numerics::make_float4x4_rotation_z((__int64)&v8, a2, v7);
  *(_OWORD *)this = *(_OWORD *)float4x4_rotation_z;
  *((_OWORD *)this + 1) = *(_OWORD *)(float4x4_rotation_z + 16);
  *((_OWORD *)this + 2) = *(_OWORD *)(float4x4_rotation_z + 32);
  v6 = *(_OWORD *)(float4x4_rotation_z + 48);
  LOBYTE(float4x4_rotation_z) = *((_BYTE *)this + 65) & 0xE8;
  *((_BYTE *)this + 64) = 8;
  *((_BYTE *)this + 65) = float4x4_rotation_z | 0x28;
  *((_OWORD *)this + 3) = v6;
}
