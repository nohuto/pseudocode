/*
 * XREFs of ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 * Callers:
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bAddScans@RGNMEMOBJ@@AEAAHJPEAVEDGE@@K@Z
 *     ?bEqual@RGNCOREOBJ@@QEBA_NAEBV1@@Z
 *     ?bEqual@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     ?vTighten@RGNOBJ@@QEAAXXZ
 *     GreEqualRgn
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

struct SCAN *__fastcall REGION_CORE::get_pscnTail(REGION_CORE *this)
{
  unsigned __int64 *v1; // rdi
  __int64 v3; // rax
  unsigned __int64 *v4; // rcx
  __int64 v5; // rdi

  v1 = qword_1402AEA78;
  if ( !qword_1402AEA78 )
  {
    return (struct SCAN *)(*(_QWORD *)this + *((_QWORD *)this + 2));
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v1 + 1, 2u);
  v3 = (*(__int64 (__fastcall **)(REGION_CORE *))(*v1 + 264))(this);
  v4 = v1 + 1;
  v5 = v3;
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return (struct SCAN *)v5;
}
