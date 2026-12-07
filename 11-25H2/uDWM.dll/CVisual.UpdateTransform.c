/*
 * XREFs of ?UpdateTransform@CVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 * Callees:
 *     ?CreateMatrixTransformProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransformProxy@@@Z
 *     ?GetCurrentTransform@CVisual@@AEAA_NPEAUD2DMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CVisualProxy@@QEAAJPEAVCBaseTransformProxy@@@Z
 *     ?Update@CMatrixTransformProxy@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisual::UpdateTransform(CVisualProxy **this, __int64 a2, __int64 a3)
{
  CBaseTransformProxy **v3; // rdi
  signed __int32 MatrixTransformProxy; // eax
  unsigned __int32 v6; // ebx
  char CurrentTransform; // al
  char v9; // cl
  unsigned int v10; // xmm0_4
  unsigned int v11; // xmm1_4
  CMatrixTransformProxy *v12; // rcx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  struct D2D_MATRIX_3X2_F v15; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v16[6]; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+37h]
  unsigned int v18; // [rsp+8Ch] [rbp+3Bh]

  v3 = this + 7;
  if ( !this[7] )
  {
    MatrixTransformProxy = CCompositor::CreateMatrixTransformProxy(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                             v3);
    v6 = MatrixTransformProxy;
    if ( MatrixTransformProxy < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MatrixTransformProxy, 0x23Eu, 0LL);
      return v6;
    }
    v14 = CVisualProxy::SetTransform(this[2], *v3);
    v6 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x23Fu, 0LL);
      return v6;
    }
  }
  CurrentTransform = CVisual::GetCurrentTransform((CVisual *)this, (struct D2DMatrix *)v16, a3);
  v9 = *((_BYTE *)this + 36) & 0xFD;
  *(_QWORD *)&v15.m11 = v16[0];
  *(_QWORD *)&v15.m[1][0] = v16[2];
  v10 = v17;
  v11 = v18;
  *((_BYTE *)this + 36) = (2 * CurrentTransform) | v9;
  v12 = *v3;
  *(_QWORD *)&v15.m[2][0] = __PAIR64__(v11, v10);
  v13 = CMatrixTransformProxy::Update(v12, &v15);
  v6 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x24Cu, 0LL);
  }
  return v6;
}
