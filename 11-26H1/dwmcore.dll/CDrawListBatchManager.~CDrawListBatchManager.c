/*
 * XREFs of ??1CDrawListBatchManager@@IEAA@XZ
 * Callers:
 *     ??1CD2DContext@@UEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??_GCBatchOptimizer@@QEAAPEAXI@Z
 *     ?DestroyDeviceResources@CDrawListBatchManager@@IEAAXXZ
 */

void __fastcall CDrawListBatchManager::~CDrawListBatchManager(volatile signed __int32 **this)
{
  CBatchOptimizer *v2; // rcx

  CDrawListBatchManager::DestroyDeviceResources((CDrawListBatchManager *)this);
  v2 = (CBatchOptimizer *)this[17];
  if ( v2 )
  {
    CBatchOptimizer::`scalar deleting destructor'(v2);
  }
  wil::com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>::~com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>(this + 16);
  wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::~com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>(this + 15);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)(this + 10));
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)(this + 5));
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this);
}
