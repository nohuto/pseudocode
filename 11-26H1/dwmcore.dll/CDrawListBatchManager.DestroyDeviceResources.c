/*
 * XREFs of ?DestroyDeviceResources@CDrawListBatchManager@@IEAAXXZ
 * Callers:
 *     ??1CDrawListBatchManager@@IEAA@XZ
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Clear@?$ShrinkableArray@PEAVCBatchCommand@@U?$UniqueLifetime@PEAVCBatchCommand@@@@@@QEAAXXZ
 *     ?Clear@?$ShrinkableArray@PEAVCDrawListEntryBatch@@U?$RefCountLifetime@PEAVCDrawListEntryBatch@@@@@@QEAAXXZ
 *     ?CloseCurrentDrawListEntryBatch@CDrawListBatchManager@@IEAA?AV?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?DestroyDeviceResources@CSharedDirect3DResources@CDrawListEntryBatch@@QEAAXXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

void __fastcall CDrawListBatchManager::DestroyDeviceResources(CDrawListBatchManager *this)
{
  CDrawListEntryBatch::CSharedDirect3DResources *v2; // rcx
  volatile signed __int32 *v3; // rcx
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  CDrawListBatchManager::CloseCurrentDrawListEntryBatch((__int64)this, &v4);
  wil::com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>::~com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>(&v4);
  v2 = (CDrawListEntryBatch::CSharedDirect3DResources *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    CDrawListEntryBatch::CSharedDirect3DResources::DestroyDeviceResources(v2);
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    if ( v3 )
    {
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v3);
    }
  }
  ShrinkableArray<CBatchCommand *,UniqueLifetime<CBatchCommand *>>::Clear((__int64)this + 40);
  ShrinkableArray<CDrawListEntryBatch *,RefCountLifetime<CDrawListEntryBatch *>>::Clear((__int64)this + 80);
}
