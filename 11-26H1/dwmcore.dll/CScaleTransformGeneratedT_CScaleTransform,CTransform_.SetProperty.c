/*
 * XREFs of ?SetProperty@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCenterX@?$CScaleTransform3DGeneratedT@VCScaleTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetCenterX@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@QEAAJM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetProperty(
        __int64 a1,
        int a2,
        int a3,
        float *a4)
{
  int v5; // edx
  unsigned int v6; // edx
  int v7; // edx
  __int64 v9; // rdx
  int v10; // ebx
  int v11; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = a2 - 1;
  if ( !v5 )
  {
    if ( a3 == 18 )
    {
      if ( *a4 != *(float *)(a1 + 160) )
      {
        *(float *)(a1 + 160) = *a4;
        if ( *(_QWORD *)(a1 + 48) )
        {
          v6 = 1;
LABEL_11:
          CResource::InvalidateConsumingAnimationsInternal(a1, v6);
          goto LABEL_12;
        }
        goto LABEL_12;
      }
      return 0LL;
    }
    v9 = 15294LL;
    goto LABEL_15;
  }
  v7 = v5 - 1;
  if ( !v7 )
  {
    if ( a3 == 18 )
    {
      if ( *a4 != *(float *)(a1 + 164) )
      {
        *(float *)(a1 + 164) = *a4;
        if ( *(_QWORD *)(a1 + 48) )
        {
          v6 = 2;
          goto LABEL_11;
        }
LABEL_12:
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 80LL))(a1, 0LL, 0LL);
      }
      return 0LL;
    }
    v9 = 15299LL;
    goto LABEL_15;
  }
  v11 = v7 - 1;
  if ( !v11 )
  {
    if ( a3 == 18 )
    {
      v10 = CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetCenterX(a1, *a4);
      if ( v10 >= 0 )
      {
        return 0LL;
      }
      v9 = 15305LL;
      goto LABEL_16;
    }
    v9 = 15304LL;
LABEL_15:
    v10 = -2147024809;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( v11 == 1 )
  {
    if ( a3 == 18 )
    {
      v10 = CScaleTransform3DGeneratedT<CScaleTransform3D,CTransform3D>::SetCenterX(a1, *a4);
      if ( v10 >= 0 )
      {
        return 0LL;
      }
      v9 = 15310LL;
      goto LABEL_16;
    }
    v9 = 15309LL;
    goto LABEL_15;
  }
  return 2147942487LL;
}
