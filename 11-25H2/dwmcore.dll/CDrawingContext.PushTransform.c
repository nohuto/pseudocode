/*
 * XREFs of ?PushTransform@CDrawingContext@@UEAAJPEAVCTransform@@@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 * Callees:
 *     ?GetRealization@CComponentTransform3D@@UEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CMatrixTransform3D@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CMatrixTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PushTransform(const void **this, struct CTransform *a2, __int64 a3, __int64 a4)
{
  struct CMILMatrix *v6; // rdi
  void (__fastcall *v7)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *, __int64); // rax
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx

  if ( a2 )
  {
    v6 = (struct CTransform *)((char *)a2 + 80);
    if ( (*((_BYTE *)a2 + 40) & 1) != 0 )
    {
      v7 = *(void (__fastcall **)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *, __int64))(*(_QWORD *)a2 + 200LL);
      if ( v7 == CComponentTransform3D::GetRealization )
      {
        CComponentTransform3D::GetRealization(a2, 0LL, v6, a4);
      }
      else if ( (char *)v7 == (char *)CMatrixTransform::GetRealization )
      {
        CMatrixTransform::GetRealization(a2, 0LL, v6);
      }
      else if ( (char *)v7 == (char *)CMatrixTransform3D::GetRealization )
      {
        CMatrixTransform3D::GetRealization(a2, 0LL, v6);
      }
      else
      {
        ((void (__fastcall *)(struct CTransform *, _QWORD, struct CMILMatrix *))v7)(a2, 0LL, v6);
      }
      *((_DWORD *)a2 + 10) &= ~1u;
    }
  }
  else
  {
    v6 = (struct CMILMatrix *)&CMILMatrix::Identity;
  }
  v8 = CDrawingContext::PushTransformInternal(this - 2, 0LL, (__m128 *)v6, 1, 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xD81u, 0LL);
  }
  return v9;
}
