/*
 * XREFs of ?FindSlot@AllocatedStorage@CSparseStorage@@AEBAPEAVDataInfo@2@I@Z
 * Callers:
 *     ?EnsureLayoutSize@CVisual@@QEAAXXZ
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetHeatMapProperties@CVisual@@QEBA?AUHeatMapProperty@1@XZ
 *     ?GetNotifiedWorldRenderingScale@CVisual@@QEBAMXZ
 *     ?GetProperty@CVisual@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetTopLevelWindow@CVisual@@QEBA_KXZ
 *     ?GetTracingCookie@CBaseExpression@@QEBAIXZ
 *     ?GetWorldUpVectorOverride@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?IssueContextUpdateNotification@CVisual@@IEAAXMAEBUD2D_VECTOR_2F@@@Z
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 *     ?ProcessSetTracingCookie@CBaseExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETTRACINGCOOKIE@@@Z
 *     ?SetOpacity@CVisual@@QEAAXM@Z
 *     ?SetRelativeSize@CVisual@@QEAAXMM@Z
 * Callees:
 *     <none>
 */

struct CSparseStorage::DataInfo *__fastcall CSparseStorage::AllocatedStorage::FindSlot(
        CSparseStorage::AllocatedStorage *this,
        int a2)
{
  unsigned int v2; // r8d
  struct CSparseStorage::DataInfo *result; // rax

  v2 = *((_DWORD *)this + 3);
  result = (CSparseStorage::AllocatedStorage *)((char *)this + 12);
  if ( (HIBYTE(v2) & 0x7F) != a2 )
  {
    do
    {
      result = (struct CSparseStorage::DataInfo *)((char *)result + (v2 & 0xFFFFFF) + 4);
      v2 = *(_DWORD *)result;
    }
    while ( (HIBYTE(*(_DWORD *)result) & 0x7F) != a2 );
  }
  return result;
}
