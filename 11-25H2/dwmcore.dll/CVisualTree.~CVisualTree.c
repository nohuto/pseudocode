/*
 * XREFs of ??1CVisualTree@@UEAA@XZ
 * Callers:
 *     ??1CDesktopTree@@UEAA@XZ
 *     ??_ECVisualTree@@UEAAPEAXI@Z
 *     ??_GCSubVisualTree@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_ptr@VCPreComputeContext@@U?$default_delete@VCPreComputeContext@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@PEAVIVisualTreeClient@@V?$buffer_impl@PEAVIVisualTreeClient@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?ClearData@AllocatedStorage@?$CSparseAlignedStorage@$07$07@@QEAAAEAT?$_Align_type@N$07@std@@I@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?ReleaseDirtyRegionAnnotationBuffers@CDirtyRegionAnnotationAllocationSet@@AEAAXXZ
 *     ?ReleaseTreeDatas@CVisualTree@@AEAAXXZ
 */

void __fastcall CVisualTree::~CVisualTree(CVisualTree *this)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx

  *(_QWORD *)this = &CVisualTree::`vftable';
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 232);
    if ( (*v3 & 0x8000000) != 0 )
    {
      CSparseAlignedStorage<8,8>::AllocatedStorage::ClearData(v3, 5);
    }
  }
  CVisualTree::ReleaseTreeDatas(this);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 315);
  detail::vector_facade<IVisualTreeClient *,detail::buffer_impl<IVisualTreeClient *,4,1,detail::liberal_expansion_policy>>::~vector_facade<IVisualTreeClient *,detail::buffer_impl<IVisualTreeClient *,4,1,detail::liberal_expansion_policy>>((__int64 *)this + 306);
  CDirtyRegionAnnotationAllocationSet::ReleaseDirtyRegionAnnotationBuffers((CVisualTree *)((char *)this + 712));
  std::unique_ptr<CPreComputeContext>::~unique_ptr<CPreComputeContext>((__int64 *)this + 13);
  CResource::~CResource(this);
}
