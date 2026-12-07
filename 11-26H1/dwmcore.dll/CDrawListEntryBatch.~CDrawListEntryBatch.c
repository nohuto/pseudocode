/*
 * XREFs of ??1CDrawListEntryBatch@@EEAA@XZ
 * Callers:
 *     ??_GCDrawListEntryBatch@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$deque@PEAVCMegaRectBatchCommand@@V?$allocator@PEAVCMegaRectBatchCommand@@@std@@@std@@QEAA@XZ
 *     ?FreeBatchResources@CDrawListBatchManager@@QEAAXPEAVCDrawListEntryBatch@@@Z
 *     ?InternalRelease@?$ComPtr@VClipPlaneInfoRef@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

void __fastcall CDrawListEntryBatch::~CDrawListEntryBatch(CDrawListEntryBatch *this)
{
  bool v1; // zf
  volatile signed __int32 *v3; // rcx

  v1 = *((_DWORD *)this + 10) == -1;
  *(_QWORD *)this = &CDrawListEntryBatch::`vftable';
  if ( !v1 )
  {
    CDrawListBatchManager::FreeBatchResources((CDrawListBatchManager *)(*((_QWORD *)this + 2) + 24LL), this);
  }
  std::deque<CMegaRectBatchCommand *>::~deque<CMegaRectBatchCommand *>((void **)this + 16);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    *((_QWORD *)this + 15) = 0LL;
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v3);
  }
  Microsoft::WRL::ComPtr<ClipPlaneInfoRef>::InternalRelease((__int64 *)this + 3);
}
