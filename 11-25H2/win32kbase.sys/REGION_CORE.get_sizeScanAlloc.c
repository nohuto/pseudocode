/*
 * XREFs of ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 * Callers:
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bAddScans@RGNMEMOBJ@@AEAAHJPEAVEDGE@@K@Z
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNOBJ@@IEAAHAEAV1@PEAK@Z
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     ?vDeleteREGION@REGION@@AEAAXAEBVRustAutoHotpatchLockSH@@@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     GreCombineRgn
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall REGION_CORE::get_sizeScanAlloc(REGION_CORE *this)
{
  unsigned __int64 *v1; // rdi
  unsigned int v3; // eax
  unsigned __int64 *v4; // rcx
  unsigned int v5; // edi

  v1 = (unsigned __int64 *)unk_1402AEA78;
  if ( !unk_1402AEA78 )
  {
    return *((unsigned int *)this + 2);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v1 + 1, 2u);
  v3 = (*(__int64 (__fastcall **)(REGION_CORE *))(*v1 + 224))(this);
  v4 = v1 + 1;
  v5 = v3;
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return v5;
}
