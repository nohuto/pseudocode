/*
 * XREFs of ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 * Callers:
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@AEAV1@@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 */

char __fastcall RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion(
        REGION_CORE **this,
        REGION_CORE **a2,
        unsigned int *a3)
{
  unsigned int sizeScan; // ebx
  unsigned int v7; // edi

  sizeScan = REGION_CORE::get_sizeScan(*a2);
  v7 = 112;
  if ( ((unsigned int)REGION_CORE::get_sizeScanAlloc(*this) >= sizeScan
     || (unsigned int)REGION_CORE::get_sizeScanAlloc(*a2) <= 0x70)
    && ((unsigned int)REGION_CORE::get_sizeScanAlloc(*this) <= 0x70
     || (unsigned int)REGION_CORE::get_sizeScanAlloc(*a2) > 0x70) )
  {
    return 0;
  }
  if ( (unsigned int)REGION_CORE::get_sizeScan(*a2) > 0x70 )
  {
    v7 = REGION_CORE::get_sizeScan(*a2);
  }
  *a3 = v7;
  return 1;
}
