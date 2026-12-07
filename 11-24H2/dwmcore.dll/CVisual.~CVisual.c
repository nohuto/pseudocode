/*
 * XREFs of ??1CVisual@@MEAA@XZ
 * Callers:
 *     ??1?$CSceneVisualGeneratedT@VCSceneVisual@@VCVisual@@@@MEAA@XZ
 *     ??1?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@MEAA@XZ
 *     ??1CCursorVisual@@MEAA@XZ
 *     ??1CLayerVisual@@UEAA@XZ
 *     ??1CSpriteVisual@@UEAA@XZ
 *     ??_GCShapeVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$CSparseAlignedStorage@$07$07@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ??1CSparseStorage@@QEAA@XZ
 *     ??1CTreeData@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_ECVisualTreeData@@UEAAPEAXI@Z
 *     ?Clear@CPtrArrayBase@@IEAAXXZ
 *     ?ClearAllBackdropVisualImages@CVisual@@AEAAXXZ
 *     ?ClearData@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@QEAAAEAT?$_Align_type@N$07@std@@I@Z
 *     ?ClearInteraction@CVisual@@QEAAXXZ
 *     ?FindSlot@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@AEBAII@Z
 *     ?GetAdditionalDirtyRects@CVisual@@QEBAPEAVCMergedDirtyRect@@XZ
 *     ?GetBlurredWallpaperSurface@CVisual@@QEBAPEAVCVisualSurface@@XZ
 *     ?GetCachedWindowBackgroundTreatment@CVisual@@QEBAPEAVCCachedWindowBackgroundTreatment@@XZ
 *     ?GetColorTransform@CVisual@@QEBAPEAVCColorTransformResource@@XZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?GetProjectedShadowReceivers@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@XZ
 *     ?GetTransformParentDataInternal@CVisual@@QEBAPEAUTransformParentData@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetUnusedTreeData@CVisual@@QEBAPEAVCTreeData@@XZ
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?OnDestroyingReceivingVisual@CProjectedShadowReceiver@@QEAAXXZ
 *     ?ReleaseBspPolygonList@CVisual@@IEAAXXZ
 *     ?ReleaseVisualTreeData@CVisual@@QEAAXPEAVCVisualTreeData@@@Z
 *     ?RemoveAllChildren@CVisual@@IEAAXXZ
 *     ?RemoveAllLights@CVisual@@AEAAXXZ
 *     ?RemoveDirtyRegionVisualizationData@CVisual@@AEAAXXZ
 *     ?RemoveVisualTree@CComposition@@QEAAXPEBVCVisualTree@@@Z
 *     ?SetCastingVisual@CProjectedShadowCaster@@QEAAXPEAVCVisual@@@Z
 *     ?SetProjectedShadowCasters@CVisual@@QEAAXPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@@Z
 *     ?SetProjectedShadowReceivers@CVisual@@QEAAXPEAV?$vector@PEAVCProjectedShadowReceiver@@V?$allocator@PEAVCProjectedShadowReceiver@@@std@@@std@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     ?UnregisterSuperWetInkVisual@CSuperWetInkManager@@QEAAXPEAVCVisual@@@Z
 *     ?UnregisterTransformParentChild@CPreWalkVisual@@SAXPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::~CVisual(CVisual *this)
{
  struct CVisualTree *VisualTreeNoRef; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rcx
  struct CResource *ColorTransform; // rax
  struct CResource **TransformParentDataInternal; // rax
  struct CResource **v9; // rdi
  __int64 **v10; // r14
  struct CResource *EffectInternal; // rax
  __int64 **v12; // rdi
  struct _LIST_ENTRY *TreeDataListHead; // rdi
  CVisualTreeData *UnusedTreeData; // rax
  struct CMergedDirtyRect *AdditionalDirtyRects; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  CComposition *v18; // rcx
  _DWORD *v19; // rcx
  struct CResource *WindowBackgroundTreatmentInternal; // rax
  int v21; // eax
  __int64 *v22; // rcx
  unsigned int Slot; // eax
  __int64 v24; // r10
  struct CCachedWindowBackgroundTreatment *CachedWindowBackgroundTreatment; // r10
  __int64 **v26; // rax
  struct CResource *BlurredWallpaperSurface; // rax
  int v28; // eax
  __int64 *v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // r10
  _QWORD *ProjectedShadowCasters; // rdi
  CProjectedShadowReceiver ***ProjectedShadowReceivers; // rdi
  CProjectedShadowReceiver **v34; // rbp
  CProjectedShadowReceiver **i; // rsi
  struct CComposition *CurrentFrameId; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx

  *(_QWORD *)this = &CVisual::`vftable';
  VisualTreeNoRef = CVisual::GetVisualTreeNoRef(this);
  if ( VisualTreeNoRef )
  {
    v18 = (CComposition *)*((_QWORD *)VisualTreeNoRef + 3);
    *((_QWORD *)VisualTreeNoRef + 9) = 0LL;
    *((_OWORD *)VisualTreeNoRef + 5) = TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::sc_rcEmpty;
    *((_QWORD *)VisualTreeNoRef + 12) = 0LL;
    CComposition::RemoveVisualTree(v18, VisualTreeNoRef);
  }
  CVisual::ReleaseBspPolygonList(this);
  CVisual::RemoveDirtyRegionVisualizationData(this);
  CVisual::RemoveAllChildren(this, v3, v4, v5);
  CVisual::RemoveAllLights(this);
  v6 = *((_QWORD *)this + 32);
  if ( v6 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, 168LL) )
  {
    CSuperWetInkManager::UnregisterSuperWetInkVisual(*((CSuperWetInkManager **)g_pComposition + 87), this);
  }
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 32));
  *((_QWORD *)this + 32) = 0LL;
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 30));
  *((_QWORD *)this + 30) = 0LL;
  ColorTransform = CVisual::GetColorTransform(this);
  CResource::UnRegisterNotifierInternal(this, ColorTransform);
  TransformParentDataInternal = (struct CResource **)CVisual::GetTransformParentDataInternal(this);
  v9 = TransformParentDataInternal;
  if ( TransformParentDataInternal )
  {
    CResource::UnRegisterNotifierInternal(this, *TransformParentDataInternal);
    *v9 = 0LL;
    operator delete(v9);
    v10 = (__int64 **)((char *)this + 232);
    v19 = (_DWORD *)*((_QWORD *)this + 29);
    if ( (*v19 & 0x2000000) != 0 )
    {
      CSparseAlignedStorage<8,8>::AllocatedStorage::ClearData(v19, 7);
    }
    CPreWalkVisual::UnregisterTransformParentChild(this);
  }
  else
  {
    v10 = (__int64 **)((char *)this + 232);
  }
  EffectInternal = CVisual::GetEffectInternal(this);
  CResource::UnRegisterNotifierInternal(this, EffectInternal);
  v12 = v10;
  if ( (*(_DWORD *)*v10 & 0x400000) != 0 )
  {
    WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal(this);
    CResource::UnRegisterNotifierInternal(this, WindowBackgroundTreatmentInternal);
    v21 = *(_DWORD *)*v10;
    if ( (v21 & 0x400000) != 0 )
    {
      v22 = *v10;
      *(_DWORD *)*v10 = v21 & 0xFFBFFFFF;
      Slot = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot((__int64)v22, 10);
      if ( Slot < *(_DWORD *)(v24 + 4) )
      {
        v12 = (__int64 **)((char *)this + 232);
        *(_BYTE *)(Slot + v24 + 8) = 0;
      }
    }
  }
  if ( (*(_DWORD *)*v10 & 0x200000) != 0 )
  {
    CachedWindowBackgroundTreatment = CVisual::GetCachedWindowBackgroundTreatment(this);
    v26 = v10;
    if ( CachedWindowBackgroundTreatment )
    {
      (*(void (__fastcall **)(struct CCachedWindowBackgroundTreatment *))(*(_QWORD *)CachedWindowBackgroundTreatment
                                                                        + 8LL))(CachedWindowBackgroundTreatment);
      v26 = v12;
    }
    v12 = v26;
    if ( (*(_DWORD *)*v26 & 0x200000) != 0 )
    {
      CSparseAlignedStorage<8,8>::AllocatedStorage::ClearData(*v26, 11);
    }
  }
  if ( (*(_DWORD *)*v12 & 0x10000) != 0 )
  {
    BlurredWallpaperSurface = CVisual::GetBlurredWallpaperSurface(this);
    CResource::UnRegisterNotifierInternal(this, BlurredWallpaperSurface);
    v28 = *(_DWORD *)*v12;
    if ( (v28 & 0x10000) != 0 )
    {
      v29 = *v12;
      *(_DWORD *)*v12 = v28 & 0xFFFEFFFF;
      v30 = CSparseAlignedStorage<8,8>::AllocatedStorage::FindSlot((__int64)v29, 16);
      if ( v30 < *(_DWORD *)(v31 + 4) )
      {
        *(_BYTE *)(v30 + v31 + 8) = 0;
      }
    }
    *((_QWORD *)g_pComposition + 92) = 0LL;
    CurrentFrameId = GetCurrentFrameId();
    *(_QWORD *)(v37 + 744) = CurrentFrameId;
  }
  CVisual::ClearAllBackdropVisualImages(this);
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 31));
  *((_QWORD *)this + 31) = 0LL;
  CVisual::ClearInteraction(this);
  TreeDataListHead = CVisual::GetTreeDataListHead(this);
  if ( TreeDataListHead )
  {
    while ( TreeDataListHead->Flink != TreeDataListHead )
    {
      CVisual::ReleaseVisualTreeData(
        (CVisual *)TreeDataListHead->Flink[-7].Blink,
        (const struct CVisualTree **)&TreeDataListHead->Flink[-22]);
    }
    operator delete(TreeDataListHead);
  }
  if ( (**((_DWORD **)this + 29) & 0x80000) != 0 )
  {
    ProjectedShadowCasters = (_QWORD *)CVisual::GetProjectedShadowCasters((__int64)this);
    while ( 1 )
    {
      v38 = ProjectedShadowCasters[1];
      if ( *ProjectedShadowCasters == v38 )
      {
        break;
      }
      CProjectedShadowCaster::SetCastingVisual(*(CVisual ***)(v38 - 8), 0LL);
    }
    CVisual::SetProjectedShadowCasters((__int64)this, 0LL);
    if ( *ProjectedShadowCasters )
    {
      std::_Deallocate<16,0>(
        (_QWORD *)*ProjectedShadowCasters,
        (ProjectedShadowCasters[2] - *ProjectedShadowCasters) & 0xFFFFFFFFFFFFFFF8uLL);
      *ProjectedShadowCasters = 0LL;
      ProjectedShadowCasters[1] = 0LL;
      ProjectedShadowCasters[2] = 0LL;
    }
    operator delete(ProjectedShadowCasters);
  }
  if ( (**((_DWORD **)this + 29) & 0x40000) != 0 )
  {
    ProjectedShadowReceivers = (CProjectedShadowReceiver ***)CVisual::GetProjectedShadowReceivers((__int64)this);
    v34 = ProjectedShadowReceivers[1];
    for ( i = *ProjectedShadowReceivers; i != v34; ++i )
    {
      CProjectedShadowReceiver::OnDestroyingReceivingVisual(*i);
    }
    CVisual::SetProjectedShadowReceivers((__int64)this, 0LL);
    if ( *ProjectedShadowReceivers )
    {
      std::_Deallocate<16,0>(
        *ProjectedShadowReceivers,
        ((char *)ProjectedShadowReceivers[2] - (char *)*ProjectedShadowReceivers) & 0xFFFFFFFFFFFFFFF8uLL);
      *ProjectedShadowReceivers = 0LL;
      ProjectedShadowReceivers[1] = 0LL;
      ProjectedShadowReceivers[2] = 0LL;
    }
    operator delete(ProjectedShadowReceivers);
  }
  UnusedTreeData = CVisual::GetUnusedTreeData(this);
  if ( UnusedTreeData )
  {
    if ( **(CVisualTreeData *(__fastcall ***)(CVisualTreeData *, char))UnusedTreeData == CVisualTreeData::`vector deleting destructor' )
    {
      CVisualTreeData::`vector deleting destructor'(UnusedTreeData, 1);
    }
    else
    {
      (**(void (__fastcall ***)(CVisualTreeData *, __int64))UnusedTreeData)(UnusedTreeData, 1LL);
    }
  }
  AdditionalDirtyRects = CVisual::GetAdditionalDirtyRects(this);
  operator delete(AdditionalDirtyRects);
  if ( (*((_BYTE *)this + 105) & 1) != 0 )
  {
    --*(_DWORD *)(*((_QWORD *)this + 3) + 6416LL);
  }
  if ( (*((_BYTE *)this + 105) & 8) != 0 )
  {
    --*(_DWORD *)(*((_QWORD *)this + 3) + 6424LL);
  }
  *((_BYTE *)this + 338) = 0;
  *((_QWORD *)this + 41) = &CDesktopTreeData::`vftable';
  CTreeData::~CTreeData((CVisual *)((char *)this + 328));
  v16 = (_QWORD *)*((_QWORD *)this + 37);
  if ( v16 )
  {
    std::_Deallocate<16,0>(v16, (*((_QWORD *)this + 39) - (_QWORD)v16) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 37) = 0LL;
    *((_QWORD *)this + 38) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
  }
  v17 = (_QWORD *)*((_QWORD *)this + 34);
  if ( v17 )
  {
    std::_Deallocate<16,0>(v17, (*((_QWORD *)this + 36) - (_QWORD)v17) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 34) = 0LL;
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
  }
  CSparseAlignedStorage<8,8>::~CSparseAlignedStorage<8,8>(v10);
  CSparseStorage::~CSparseStorage((void **)this + 28);
  CPtrArrayBase::Clear((CVisual *)((char *)this + 80));
  CResource::~CResource(this);
}
