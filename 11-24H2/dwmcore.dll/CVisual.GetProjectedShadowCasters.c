/*
 * XREFs of ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 *     ?AddProjectedShadowCaster@CVisual@@QEAAXPEAVCProjectedShadowCaster@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 *     ?OnClipChanged@CVisual@@AEAAXXZ
 *     ?OnLayoutChanged@CVisual@@AEAAXXZ
 *     ?ProcessInsertChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_INSERTCHILD@@@Z
 *     ?ReleaseTreeDatas@CVisualTree@@AEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 *     ?RemoveProjectedShadowCaster@CVisual@@QEAAXPEAVCProjectedShadowCaster@@@Z
 *     ?UpdateLayoutSize@CVisual@@IEAAXXZ
 * Callees:
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 */

__int64 __fastcall CVisual::GetProjectedShadowCasters(__int64 a1)
{
  unsigned int Slot; // eax
  __int64 v2; // r10
  __int64 v3; // rdx

  if ( (**(_DWORD **)(a1 + 232) & 0x80000) == 0 )
  {
    return 0LL;
  }
  Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot(*(_QWORD *)(a1 + 232), 13);
  if ( Slot >= *(_DWORD *)(v2 + 4) )
  {
    v3 = 0LL;
  }
  else
  {
    v3 = *(unsigned int *)(v2 + 4) + 15LL + v2 + 8LL * Slot - (((unsigned __int8)*(_DWORD *)(v2 + 4) + 15) & 7);
  }
  return *(_QWORD *)v3;
}
