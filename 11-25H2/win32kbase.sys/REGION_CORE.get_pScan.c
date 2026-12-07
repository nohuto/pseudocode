/*
 * XREFs of ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bEqual@RGNCOREOBJ@@QEBA_NAEBV1@@Z
 *     ?bEqual@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 *     ?bInside@RGNOBJ@@QEAAHPEAU_RECTL@@@Z
 *     ?bOffset@RGNCOREOBJ@@QEAA_NPEBU_POINTL@@@Z
 *     ?bOffset@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@PEBU_POINTL@@@Z
 *     ?bOutline@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bUpload@RGNCOREOBJ@@QEAAHPEBJK@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 *     ?vDeleteREGION@REGION@@AEAAXAEBVRustAutoHotpatchLockSH@@@Z
 *     ?vScale@RGNOBJ@@QEAAXVPOINTFL@@@Z
 *     ?vTighten@RGNOBJ@@QEAAXXZ
 *     GreEqualRgn
 *     GreRectInRegion
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 */

struct SCAN *__fastcall REGION_CORE::get_pScan(REGION_CORE *this, struct REGION_CORE *a2)
{
  if ( qword_1402AEA78 )
  {
    return Win32kRS::RegionCore_get_pScan_mut(this, a2);
  }
  else
  {
    return *(struct SCAN **)this;
  }
}
