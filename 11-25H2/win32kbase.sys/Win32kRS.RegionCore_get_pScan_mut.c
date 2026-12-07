/*
 * XREFs of ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 * Callers:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 *     ?bInside@RGNCOREOBJ@@QEBAHPEAU_RECTL@@@Z
 *     ?bInside@RGNOBJ@@QEAAHPEAU_POINTL@@@Z
 *     ?bOffset@RGNOBJ@@QEAAHPEBU_POINTL@@@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?GetRegionData@CRegion@@UEAAJPEAKPEAUtagRECT@@PEAW4Type@IRegion@@@Z
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?numRect@RGNCOREOBJ@@QEBAKXZ
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     ?vSetup@XCLIPOBJ@@QEAAXPEAVREGION@@AEBVERECTL@@H@Z
 *     GreCreateRectRgnIndirect
 *     GreOffsetRgn
 *     GrePtInRegion
 *     GreSetRectRgn
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     _guard_dispatch_icall
 */

struct SCAN *__fastcall Win32kRS::RegionCore_get_pScan_mut(Win32kRS *this, struct REGION_CORE *a2)
{
  __int64 v2; // rdi
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdi

  v2 = unk_1402AEA78;
  v4 = (unsigned __int64 *)(unk_1402AEA78 + 8LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v4, 2u);
  v5 = (*(__int64 (__fastcall **)(Win32kRS *))(*(_QWORD *)v2 + 248LL))(this);
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
  return (struct SCAN *)v5;
}
