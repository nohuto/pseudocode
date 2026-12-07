/*
 * XREFs of ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 * Callees:
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 */

void __fastcall REGION_CORE::set_sizeScanAlloc(REGION_CORE *this, unsigned int a2)
{
  if ( !qword_1402ADA58 )
  {
    *((_QWORD *)this + 1) = a2;
    if ( (unsigned __int64)a2 < *((_QWORD *)this + 2) )
    {
      *((_QWORD *)this + 2) = a2;
      RustOnZeroSizedScanCallback();
    }
  }
}
