/*
 * XREFs of ??1CDrawListBatchManager@@IEAA@XZ
 * Callers:
 *     ??1CD2DContext@@UEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??_GCBatchOptimizer@@QEAAPEAXI@Z
 *     ?DestroyDeviceResources@CDrawListBatchManager@@IEAAXXZ
 */

void __fastcall CDrawListBatchManager::~CDrawListBatchManager(CDrawListBatchManager *this)
{
  CBatchOptimizer *v2; // rcx

  CDrawListBatchManager::DestroyDeviceResources(this);
  v2 = (CBatchOptimizer *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    CBatchOptimizer::`scalar deleting destructor'(v2);
  }
  wil::com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>::~com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>((volatile signed __int32 **)this + 16);
  wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::~com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>((CDrawListCache **)this + 15);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 80);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 40);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this);
}
