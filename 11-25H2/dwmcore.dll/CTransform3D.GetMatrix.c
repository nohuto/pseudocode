/*
 * XREFs of ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?ApplyTransformToSpectreResources@CSceneNode@@AEAAXXZ
 *     ?CalcEyePointOrVector@CCompositionLight@@IEBA?AUfloat4@Numerics@Foundation@Windows@@PEAVCVisual@@@Z
 *     ?CalcRootBounds@CVisual@@QEBAJPEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CalcTransform@COffScreenRenderTarget@@IEAAXXZ
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?ComputeCursorTransform@CCaptureRenderTarget@@IEBA_NPEBVCVisual@@0PEBVCVisualTree@@_NPEAVCMILMatrix@@@Z
 *     ?ConvertInnerToOuterBounds@CVisual@@IEAAJPEBVCVisualTree@@PEAV1@_N@Z
 *     ?GetRealizationWorker@CTransform3DGroup@@IEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealizationWorker@CTransformGroup@@IEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?PostSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PushTransform@COcclusionContext@@UEAAJPEAVCTransform@@@Z
 *     ?PushTransform@CRenderDataBounds@@UEAAJPEAVCTransform@@@Z
 *     ?PushTransformInternal@COcclusionContext@@AEAAJPEAVCTransform@@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ?GetRealization@CComponentTransform3D@@UEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CMatrixTransform3D@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CMatrixTransform@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

const struct CMILMatrix *__fastcall CTransform3D::GetMatrix(CTransform3D *this, const struct D2D_SIZE_F *a2)
{
  _DWORD *v2; // rsi
  unsigned int *v3; // rdi
  char v4; // r8
  char *v5; // rbx
  void (__fastcall *v6)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *); // rax
  struct CMILMatrix *v8; // r8

  v2 = (_DWORD *)((char *)this + 40);
  v3 = (unsigned int *)((char *)this + 40);
  v4 = *((_BYTE *)this + 40) & 1;
  if ( a2 )
  {
    if ( (*((_BYTE *)this + 40) & 1) == 0
      && *((_BYTE *)this + 156)
      && (*((float *)this + 37) != a2->width || *((float *)this + 38) != a2->height) )
    {
      v4 = 1;
    }
    v3 = (unsigned int *)((char *)this + 40);
    *(struct D2D_SIZE_F *)((char *)this + 148) = *a2;
  }
  v5 = (char *)this + 80;
  if ( v4 )
  {
    v6 = *(void (__fastcall **)(CComponentTransform3D *, const struct D2D_SIZE_F *, struct CMILMatrix *))(*(_QWORD *)this + 200LL);
    if ( v6 == CComponentTransform3D::GetRealization )
    {
      CComponentTransform3D::GetRealization(this, a2, (CTransform3D *)((char *)this + 80));
    }
    else if ( v6 == CMatrixTransform::GetRealization )
    {
      CMatrixTransform::GetRealization(this, a2, (CTransform3D *)((char *)this + 80));
    }
    else
    {
      v8 = (CTransform3D *)((char *)this + 80);
      if ( v6 == CMatrixTransform3D::GetRealization )
      {
        CMatrixTransform3D::GetRealization(this, a2, v8);
      }
      else
      {
        v6(this, a2, v8);
      }
    }
    *v3 = *v2 & 0xFFFFFFFE;
  }
  return (const struct CMILMatrix *)v5;
}
