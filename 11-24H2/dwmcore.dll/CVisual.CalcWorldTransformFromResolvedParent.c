/*
 * XREFs of ?CalcWorldTransformFromResolvedParent@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@@Z
 * Callers:
 *     ?CalcAncestorTransforms@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?CalcTransform@CPreWalkVisual@@AEAAXPEAVCVisual@@PEBVCVisualTree@@_K@Z
 *     ?DirtyBoundsForTransformParentChild@CPreWalkVisual@@CAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?EnsureAncestorTransforms_Legacy@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?EnsureWorldTransform_Legacy@CVisual@@AEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?TryGetWorldTransformForInteraction@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetParentTreeData@CVisual@@AEBAPEBVCTreeData@@PEBVCVisualTree@@PEAV2@PEA_N@Z
 *     ?UpdateWorldTransform@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@_NPEBV3@@Z
 */

void __fastcall CVisual::CalcWorldTransformFromResolvedParent(
        CVisual *this,
        const struct CVisualTree *a2,
        RTL_SRWLOCK *a3)
{
  const struct CTreeData *ParentTreeData; // rax
  const struct CTreeData *v7; // rbp
  struct CComposition *CurrentFrameId; // rdi
  struct CComposition *Ptr; // rcx
  bool v10; // [rsp+70h] [rbp+18h] BYREF
  RTL_SRWLOCK *v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0;
  ParentTreeData = CVisual::GetParentTreeData(this, a2, (struct CTreeData *)a3, &v10);
  v7 = ParentTreeData;
  if ( ParentTreeData )
  {
    CurrentFrameId = (struct CComposition *)*((_QWORD *)ParentTreeData + 28);
  }
  else
  {
    CurrentFrameId = GetCurrentFrameId();
  }
  if ( a3[28].Ptr < CurrentFrameId )
  {
    AcquireSRWLockExclusive(a3 + 30);
    Ptr = (struct CComposition *)a3[28].Ptr;
    v11 = a3 + 30;
    if ( Ptr < CurrentFrameId )
    {
      CVisual::UpdateWorldTransform(this, (CVisual **)a2, (struct CTreeData *)a3, v10, v7);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
  }
}
