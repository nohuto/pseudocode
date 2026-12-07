/*
 * XREFs of ??1CProjectedShadowCaster@@MEAA@XZ
 * Callers:
 *     ??_GCProjectedShadowCaster@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$_Tree@V?$_Tmap_traits@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@$0A@@std@@@std@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?SetCastingVisual@CProjectedShadowCaster@@QEAAXPEAVCVisual@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CProjectedShadowCaster::~CProjectedShadowCaster(CVisual **this)
{
  CVisual *v2; // rcx

  *this = (CVisual *)&CProjectedShadowCaster::`vftable';
  CProjectedShadowCaster::SetCastingVisual(this, 0LL);
  CResource::UnRegisterNotifierInternal((CResource *)this, this[17]);
  CResource::UnRegisterNotifierInternal((CResource *)this, this[16]);
  v2 = this[13];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (this[15] - v2) & 0xFFFFFFFFFFFFFFF8uLL);
    this[13] = 0LL;
    this[14] = 0LL;
    this[15] = 0LL;
  }
  std::_Tree<std::_Tmap_traits<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData,std::less<CVisualTree const *>,std::allocator<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>,0>>::~_Tree<std::_Tmap_traits<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData,std::less<CVisualTree const *>,std::allocator<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>,0>>((_QWORD **)this + 11);
  CResource::~CResource((CResource *)this);
}
