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

__int64 __fastcall CDrawingContext::PushTransform(const void **this, struct CTransform *a2)
{
  struct CMILMatrix *v4; // rdi
  void (__fastcall *v5)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *); // rax
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx

  if ( a2 )
  {
    v4 = (struct CTransform *)((char *)a2 + 80);
    if ( (*((_BYTE *)a2 + 40) & 1) != 0 )
    {
      v5 = *(void (__fastcall **)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *))(*(_QWORD *)a2 + 200LL);
      if ( v5 == CComponentTransform3D::GetRealization )
      {
        CComponentTransform3D::GetRealization(a2, 0LL, v4);
      }
      else if ( v5 == CMatrixTransform::GetRealization )
      {
        CMatrixTransform::GetRealization(a2, 0LL, v4);
      }
      else if ( v5 == CMatrixTransform3D::GetRealization )
      {
        CMatrixTransform3D::GetRealization(a2, 0LL, v4);
      }
      else
      {
        v5(a2, 0LL, v4);
      }
      *((_DWORD *)a2 + 10) &= ~1u;
    }
  }
  else
  {
    v4 = (struct CMILMatrix *)&CMILMatrix::Identity;
  }
  v6 = CDrawingContext::PushTransformInternal(this - 2, 0LL, (__m128 *)v4, 1, 1);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xD81u, 0LL);
  }
  return v7;
}
