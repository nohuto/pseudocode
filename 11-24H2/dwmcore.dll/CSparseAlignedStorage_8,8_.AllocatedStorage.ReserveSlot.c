/*
 * XREFs of ?ReserveSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@SAAEAT?$_Align_type@N$07@std@@PEAPEAV12@I@Z
 * Callers:
 *     ?ProcessSetColorTransform@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCOLORTRANSFORM@@@Z
 *     ?ReleaseTreeDatas@CVisualTree@@AEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 *     ?SetBlurredWallpaperSurface@CVisual@@QEAAXPEAVCVisualSurface@@@Z
 *     ?SetBspPolygonList@CVisual@@QEAAXPEAV?$DynArray@PEAVCPolygon@@$0A@@@@Z
 *     ?SetCachedWindowBackgroundTreatment@CVisual@@QEAAXPEAVCCachedWindowBackgroundTreatment@@@Z
 *     ?SetDirtyRegionVisualizationData@CVisual@@QEAAXPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@@Z
 *     ?SetDropShadow@CSpriteVisual@@IEAAXPEAVCDropShadow@@@Z
 *     ?SetEffectInternal@CVisual@@QEAAXPEAVCEffect@@@Z
 *     ?SetInteractionInternal@CVisual@@QEAAXPEAVCInteraction@@@Z
 *     ?SetProjectedShadowCasters@CVisual@@QEAAXPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@@Z
 *     ?SetProjectedShadowReceivers@CVisual@@QEAAXPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@@Z
 *     ?SetTransformParentDataInternal@CVisual@@QEAAXPEAUTransformParentData@@@Z
 *     ?SetVisualTreeNoRef@CVisual@@QEAAXPEAVCVisualTree@@@Z
 *     ?SetWindowBackgroundTreatmentInternal@CVisual@@QEAAXPEAVCWindowBackgroundTreatment@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Allocate@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@CAPEAV12@I@Z
 *     memcpy_0
 */

char *__fastcall CSparseAlignedStorage<8,8>::AllocatedStorage::ReserveSlot(__int64 **a1, char a2)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi
  unsigned int *v6; // r13
  unsigned int v7; // ecx
  const void *v8; // r12
  _BYTE *v9; // rax
  __int64 *v11; // r14

  v2 = *a1;
  v3 = 0LL;
  v6 = (unsigned int *)*a1 + 1;
  v7 = *v6;
  v8 = v2 + 1;
  if ( *v6 )
  {
    v9 = v2 + 1;
    do
    {
      if ( !*v9 )
      {
        break;
      }
      v3 = (unsigned int)(v3 + 1);
      ++v9;
    }
    while ( (unsigned int)v3 < v7 );
  }
  if ( (_DWORD)v3 == v7 )
  {
    v11 = v2;
    v2 = (__int64 *)CSparseAlignedStorage<8,8>::AllocatedStorage::Allocate(v7 + 4);
    *a1 = v2;
    if ( v11 != &_pfnDefaultDliFailureHook2 )
    {
      *(_DWORD *)v2 = *(_DWORD *)v11;
      memcpy_0(v2 + 1, v8, *v6);
      memcpy_0(
        (char *)v2 + *((unsigned int *)v2 + 1) + 15LL - (((unsigned __int8)*((_DWORD *)v2 + 1) + 15) & 7),
        (char *)v11 + *v6 + 15LL - (((unsigned __int8)*v6 + 15) & 7),
        8LL * *v6);
      operator delete(v11);
    }
  }
  *(_DWORD *)v2 |= __ROR4__(1, a2);
  *((_BYTE *)v2 + v3 + 8) = a2;
  return (char *)v2
       + *((unsigned int *)v2 + 1)
       + 8LL * (unsigned int)v3
       - (((unsigned __int8)*((_DWORD *)v2 + 1) + 15) & 7)
       + 15;
}
