/*
 * XREFs of ?ApplyTransformToSpectreResources@CSceneNode@@AEAAXXZ
 * Callers:
 *     ?HydrateSpectreResources@CSceneNode@@QEAAJPEAVCSceneWorld@@@Z
 *     ?OnChanged@CSceneNode@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetTransform@?$CSceneNodeGeneratedT@VCSceneNode@@VCSceneObject@@@@QEAAJPEAVCSceneModelTransform@@@Z
 * Callees:
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSceneNode::ApplyTransformToSpectreResources(CSceneNode *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  const struct CMILMatrix *Matrix; // rax
  CTransform3D *v7; // rcx
  __int64 v8; // rcx
  _OWORD v9[4]; // [rsp+20h] [rbp-49h] BYREF
  int v10; // [rsp+60h] [rbp-9h]
  _OWORD v11[4]; // [rsp+70h] [rbp+7h] BYREF

  v4 = *((_QWORD *)this + 9);
  Matrix = 0LL;
  if ( v4 )
  {
    v7 = *(CTransform3D **)(v4 + 72);
    if ( v7 )
    {
      Matrix = CTransform3D::GetMatrix(v7, 0LL, a3, a4);
    }
  }
  v10 = 0;
  if ( !Matrix )
  {
    v9[0] = _xmm;
    v9[1] = _xmm;
    BYTE1(v10) = BYTE1(v10) & 0xC0 | 0x29;
    Matrix = (const struct CMILMatrix *)v9;
    v9[2] = _xmm;
    v9[3] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
    LOBYTE(v10) = -86;
  }
  v8 = *((_QWORD *)this + 18);
  v11[0] = *(_OWORD *)Matrix;
  v11[1] = *((_OWORD *)Matrix + 1);
  v11[2] = *((_OWORD *)Matrix + 2);
  v11[3] = *((_OWORD *)Matrix + 3);
  (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v8 + 64LL))(v8, v11);
}
