/*
 * XREFs of ??1CDrawListEntryBatch@@EEAA@XZ
 * Callers:
 *     ??_GCDrawListEntryBatch@@EEAAPEAXI@Z
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1PrivateCompositorRenderer@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?SetClip@CD2DContext@@UEAAXPEBVID2DContextOwner@@AEBUD2D_RECT_F@@W4D2D1_ANTIALIAS_MODE@@@Z
 * Callees:
 *     ??1?$deque@PEAVCMegaRectBatchCommand@@V?$allocator@PEAVCMegaRectBatchCommand@@@std@@@std@@QEAA@XZ
 *     ?FreeBatchResources@CDrawListBatchManager@@QEAAXPEAVCDrawListEntryBatch@@@Z
 *     ?InternalRelease@?$ComPtr@VClipPlaneInfoRef@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

void __fastcall CDrawListEntryBatch::~CDrawListEntryBatch(CDrawListEntryBatch *this)
{
  bool v1; // zf
  CDrawListCache *v3; // rcx

  v1 = *((_DWORD *)this + 10) == -1;
  *(_QWORD *)this = &CDrawListEntryBatch::`vftable';
  if ( !v1 )
  {
    CDrawListBatchManager::FreeBatchResources((CDrawListBatchManager *)(*((_QWORD *)this + 2) + 24LL), this);
  }
  std::deque<CMegaRectBatchCommand *>::~deque<CMegaRectBatchCommand *>((_QWORD *)this + 16);
  v3 = (CDrawListCache *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    *((_QWORD *)this + 15) = 0LL;
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v3);
  }
  Microsoft::WRL::ComPtr<ClipPlaneInfoRef>::InternalRelease((__int64 *)this + 3);
}
