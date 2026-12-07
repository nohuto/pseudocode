/*
 * XREFs of ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 * Callers:
 *     ?bFindFirstScan@XCLIPOBJ@@IEAAHXZ
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 *     ?bSubtractComplex@RGNOBJ@@QEAAHPEAU_RECTL@@0H@Z
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 */

struct SCAN *__fastcall REGION_CORE::get_pScan(REGION_CORE *this)
{
  struct REGION_CORE *v2; // rdx

  if ( GetBaseRustGlobals() )
  {
    return Win32kRS::RegionCore_get_pScan_mut(this, v2);
  }
  else
  {
    return *(struct SCAN **)this;
  }
}
