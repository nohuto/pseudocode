/*
 * XREFs of ?GetRealization@CRotateTransform3D@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CenterX@?$CRotateTransform3DGeneratedT@VCRotateTransform3D@@VCTransform3D@@@@QEBAMXZ
 *     ?PrependTranslate@CMILMatrix@@QEAAXMMM@Z
 *     ?SetRotation@CMILMatrix@@QEAAXAEBUfloat3@Numerics@Foundation@Windows@@M@Z
 *     ?Translate@CMILMatrix@@QEAAXMMM@Z
 */

void __fastcall CRotateTransform3D::GetRealization(
        CRotateTransform3D *this,
        const struct D2D_SIZE_F *a2,
        struct CMILMatrix *a3,
        __int64 a4)
{
  int v5; // xmm1_4
  float v7; // xmm2_4
  int v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm6_4
  float v11; // xmm7_4
  CMILMatrix *v12; // rcx
  _DWORD v13[4]; // [rsp+20h] [rbp-48h] BYREF

  v5 = *((_DWORD *)this + 42);
  v7 = *((float *)this + 40) * 0.017453292;
  v13[0] = *((_DWORD *)this + 41);
  v8 = *((_DWORD *)this + 43);
  v13[1] = v5;
  v13[2] = v8;
  CMILMatrix::SetRotation(a3, (const struct Windows::Foundation::Numerics::float3 *)v13, v7, a4);
  v9 = CRotateTransform3DGeneratedT<CRotateTransform3D,CTransform3D>::CenterX((__int64)this);
  v10 = *((float *)this + 45);
  v11 = *((float *)this + 46);
  if ( v9 != 0.0 || v10 != 0.0 || v11 != 0.0 )
  {
    CMILMatrix::PrependTranslate(
      a3,
      COERCE_FLOAT(LODWORD(v9) ^ _xmm),
      COERCE_FLOAT(LODWORD(v10) ^ _xmm),
      COERCE_FLOAT(LODWORD(v11) ^ _xmm));
    CMILMatrix::Translate(v12, v9, v10, v11);
  }
}
