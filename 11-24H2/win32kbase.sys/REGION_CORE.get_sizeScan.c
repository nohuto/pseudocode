/*
 * XREFs of ?get_sizeScan@REGION_CORE@@IEBAKXZ
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bAddScans@RGNMEMOBJ@@AEAAHJPEAVEDGE@@K@Z
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNOBJ@@IEAAHAEAV1@PEAK@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?iComplexity@RGNOBJ@@QEBAJAEBVRustAutoHotpatchLockSH@@@Z
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     ?vGetSubRect@RGNOBJ@@QEBAXAEBVRustAutoHotpatchLockSH@@PEAU_RECTL@@@Z
 *     ?vSetup@XCLIPOBJ@@QEAAXPEAVREGION@@AEBVERECTL@@H@Z
 *     GreCombineRgn
 *     GreCreateRectRgnIndirect
 *     GreExtCreateRegion
 *     GreIntersectVisRect
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetRectRgn
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall REGION_CORE::get_sizeScan(REGION_CORE *this)
{
  unsigned __int64 *v1; // rdi
  unsigned int v3; // eax
  unsigned __int64 *v4; // rcx
  unsigned int v5; // edi

  v1 = (unsigned __int64 *)unk_1402ADA58;
  if ( !unk_1402ADA58 )
  {
    return *((unsigned int *)this + 4);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v1 + 1, 2u);
  v3 = (*(__int64 (__fastcall **)(REGION_CORE *))(*v1 + 216))(this);
  v4 = v1 + 1;
  v5 = v3;
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return v5;
}
