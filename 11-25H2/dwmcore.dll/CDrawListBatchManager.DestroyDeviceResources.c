/*
 * XREFs of ?DestroyDeviceResources@CDrawListBatchManager@@IEAAXXZ
 * Callers:
 *     ??1CDrawListBatchManager@@IEAA@XZ
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?CloseCurrentDrawListEntryBatch@CDrawListBatchManager@@IEAA?AV?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?DestroyDeviceResources@CSharedDirect3DResources@CDrawListEntryBatch@@QEAAXXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1PrivateCompositorRenderer@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

void __fastcall CDrawListBatchManager::DestroyDeviceResources(CDrawListBatchManager *this)
{
  CDrawListEntryBatch::CSharedDirect3DResources *v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rdi
  CBatchCommand *v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdi
  CDrawListCache *v8; // rcx
  volatile signed __int32 *v9; // [rsp+30h] [rbp+8h] BYREF

  CDrawListBatchManager::CloseCurrentDrawListEntryBatch((__int64)this, &v9);
  wil::com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>::~com_ptr_t<CDrawListEntryBatch,wil::err_returncode_policy>(&v9);
  v2 = (CDrawListEntryBatch::CSharedDirect3DResources *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    CDrawListEntryBatch::CSharedDirect3DResources::DestroyDeviceResources(v2);
    v8 = (CDrawListCache *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    if ( v8 )
    {
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v8);
    }
  }
  if ( *((_DWORD *)this + 16) )
  {
    v3 = *((unsigned int *)this + 16);
    v4 = 0LL;
    do
    {
      v5 = *(CBatchCommand **)(v4 + *((_QWORD *)this + 5));
      if ( v5 )
      {
        CBatchCommand::`scalar deleting destructor'(v5);
      }
      v4 += 8LL;
      --v3;
    }
    while ( v3 );
  }
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  if ( *((_DWORD *)this + 26) )
  {
    v6 = *((unsigned int *)this + 26);
    v7 = 0LL;
    do
    {
      CMILRefCountBaseT<ID2D1PrivateCompositorRenderer,CMilObjectDeleter>::InternalRelease(*(volatile signed __int32 **)(v7 + *((_QWORD *)this + 10)));
      v7 += 8LL;
      --v6;
    }
    while ( v6 );
  }
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 28) = 0;
}
