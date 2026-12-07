/*
 * XREFs of ?GetLocalToParentVisualTransform@CVisual@@QEAAXPEAV1@PEAUD2DMatrix@@@Z
 * Callers:
 *     ?NcAdornmentInfoQuery@CTopLevelWindow@@QEAAJPEAUNCADORNMENT_INFO@@@Z
 * Callees:
 *     ?D2DMatrixIdentity@@YAPEAUD2DMatrix@@PEAU1@@Z
 *     ?D2DMatrixMultiply@@YAPEAUD2DMatrix@@PEAU1@PEBU1@1@Z
 *     ?D2DMatrixTranslation@@YAPEAUD2DMatrix@@PEAU1@MMM@Z
 *     ?GetCurrentTransform@CVisual@@AEAA_NPEAUD2DMatrix@@@Z
 *     ?GetTransformParent@CVisual@@UEBAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::GetLocalToParentVisualTransform(CVisual *this, struct CVisual *a2, struct D2DMatrix *a3)
{
  __int64 v6; // r8
  struct CVisual *(__fastcall *v7)(CVisual *); // rax
  CVisual *TransformParent; // rax
  _BYTE v9[64]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v10[64]; // [rsp+60h] [rbp-58h] BYREF

  D2DMatrixIdentity(a3);
  do
  {
    if ( (unsigned __int8)CVisual::GetCurrentTransform(this, (struct D2DMatrix *)v10, v6) )
    {
      D2DMatrixMultiply(a3, a3, (const struct D2DMatrix *)v10);
    }
    D2DMatrixTranslation((struct D2DMatrix *)v9, (float)*((int *)this + 16), (float)*((int *)this + 17), 0.0);
    D2DMatrixMultiply(a3, a3, (const struct D2DMatrix *)v9);
    v7 = *(struct CVisual *(__fastcall **)(CVisual *))(*(_QWORD *)this + 64LL);
    if ( v7 == CVisual::GetTransformParent )
    {
      TransformParent = CVisual::GetTransformParent(this);
    }
    else
    {
      TransformParent = v7(this);
    }
    this = TransformParent;
  }
  while ( TransformParent
       && (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)TransformParent + 64LL))(TransformParent)
       && this != a2 );
}
