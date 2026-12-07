/*
 * XREFs of ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?CalcAncestorTransforms@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?EnsureAncestorTransforms_Legacy@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?EnsureWorldTransform_Legacy@CVisual@@AEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?IsDrawListCacheDirty@CContent@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     ?MarkAllBackdropVisualImagesDirty@CVisual@@QEBAXPEBVCVisualTree@@@Z
 *     ?NotifyDirtyRegionBehindMagnifier@CVisual@@QEBA_NPEBVCVisualTree@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?TryDrawSuperWetLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryGetWorldTransformForInteraction@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@@Z
 *     ?TryRegisterSuperWetForDrawHost@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?TryRegisterSuperWetForDrawLocal@CSuperWetInkManager@@AEAAJPEAVCSuperWetSource@@PEAVCDrawingContext@@_NPEA_N@Z
 *     ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 *     ?UpdateReceiverEntry@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAUReceiverEntry@1@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 **__fastcall CVisual::FindTreeData(CVisual *this, const struct CVisualTree *a2)
{
  __int64 v5; // r8
  __int64 v6; // rax
  _BYTE *v7; // rdx
  __int64 i; // rcx
  __int64 ****v9; // rcx
  __int64 ***v10; // rcx
  __int64 **j; // rax

  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)a2 + 184LL))(a2) )
  {
    return (__int64 **)((char *)this + 328);
  }
  v5 = *((_QWORD *)this + 29);
  if ( *(int *)v5 < 0 )
  {
    v6 = *(unsigned int *)(v5 + 4);
    v7 = (_BYTE *)(v5 + 8);
    for ( i = 0LL; (unsigned int)i < (unsigned int)v6; ++v7 )
    {
      if ( *v7 == 1 )
      {
        break;
      }
      i = (unsigned int)(i + 1);
    }
    v9 = (unsigned int)i >= (unsigned int)v6 ? 0LL : (__int64 ****)(v6 + 15 + v5 + 8 * i - (((_BYTE)v6 + 15) & 7));
    v10 = *v9;
    if ( v10 )
    {
      for ( j = *v10; j != (__int64 **)v10; j = (__int64 **)*j )
      {
        if ( j[4] == (__int64 *)a2 )
        {
          return j - 44;
        }
      }
    }
  }
  return 0LL;
}
