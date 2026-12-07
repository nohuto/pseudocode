/*
 * XREFs of ?SetProperty@?$CRotateTransform3DGeneratedT@VCRotateTransform3D@@VCTransform3D@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnOpacityChanged@?$CEffectGroupGeneratedT@VCEffectGroup@@VCEffect@@@@IEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCenterX@?$CScaleTransform3DGeneratedT@VCScaleTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetCenterX@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@QEAAJM@Z
 *     ?SetCenterY@?$CScaleTransform3DGeneratedT@VCScaleTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetCenterZ@?$CRotateTransform3DGeneratedT@VCRotateTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetCenterZ@?$CScaleTransform3DGeneratedT@VCScaleTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetScaleY@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@QEAAJM@Z
 */

__int64 __fastcall CRotateTransform3DGeneratedT<CRotateTransform3D,CTransform3D>::SetProperty(
        __int64 a1,
        int a2,
        int a3,
        float *a4)
{
  int v4; // edx
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 - 1;
  if ( !v4 )
  {
    if ( a3 == 18 )
    {
      if ( *a4 != *(float *)(a1 + 160) )
      {
        *(float *)(a1 + 160) = *a4;
        CEffectGroupGeneratedT<CEffectGroup,CEffect>::OnOpacityChanged((_QWORD *)a1);
      }
      return 0LL;
    }
    v6 = 14492LL;
    goto LABEL_7;
  }
  v8 = v4 - 1;
  if ( !v8 )
  {
    if ( a3 != 18 )
    {
      v6 = 14497LL;
      goto LABEL_7;
    }
    v7 = CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetScaleY(a1, *a4);
    if ( v7 < 0 )
    {
      v6 = 14498LL;
      goto LABEL_8;
    }
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a3 != 18 )
    {
      v6 = 14502LL;
      goto LABEL_7;
    }
    v7 = CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetCenterX(a1, *a4);
    if ( v7 < 0 )
    {
      v6 = 14503LL;
      goto LABEL_8;
    }
    return 0LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( a3 != 18 )
    {
      v6 = 14507LL;
      goto LABEL_7;
    }
    v7 = CScaleTransform3DGeneratedT<CScaleTransform3D,CTransform3D>::SetCenterX(a1, *a4);
    if ( v7 < 0 )
    {
      v6 = 14508LL;
      goto LABEL_8;
    }
    return 0LL;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( a3 != 18 )
    {
      v6 = 14512LL;
      goto LABEL_7;
    }
    v7 = CScaleTransform3DGeneratedT<CScaleTransform3D,CTransform3D>::SetCenterY(a1, *a4);
    if ( v7 < 0 )
    {
      v6 = 14513LL;
      goto LABEL_8;
    }
    return 0LL;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( a3 != 18 )
    {
      v6 = 14517LL;
      goto LABEL_7;
    }
    v7 = CScaleTransform3DGeneratedT<CScaleTransform3D,CTransform3D>::SetCenterZ(a1, *a4);
    if ( v7 < 0 )
    {
      v6 = 14518LL;
      goto LABEL_8;
    }
    return 0LL;
  }
  if ( v12 == 1 )
  {
    if ( a3 != 18 )
    {
      v6 = 14522LL;
LABEL_7:
      v7 = -2147024809;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    v7 = CRotateTransform3DGeneratedT<CRotateTransform3D,CTransform3D>::SetCenterZ(a1, *a4);
    if ( v7 < 0 )
    {
      v6 = 14523LL;
      goto LABEL_8;
    }
    return 0LL;
  }
  return 2147942487LL;
}
