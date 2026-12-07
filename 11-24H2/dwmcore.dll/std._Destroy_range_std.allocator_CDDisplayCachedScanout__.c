/*
 * XREFs of ??$_Destroy_range@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@YAXPEAVCDDisplayCachedScanout@@QEAV1@AEAV?$allocator@VCDDisplayCachedScanout@@@0@@Z
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@YAPEAVCDDisplayCachedScanout@@PEAV1@_KAEAV?$allocator@VCDDisplayCachedScanout@@@0@@Z
 *     ??1CDDisplaySwapChain@@MEAA@XZ
 *     ?clear@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@QEAAXXZ
 *     ?FindCachedDesktopScanout@CDDisplaySwapChain@@IEAAJ_NAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@PEAPEAUIDisplayScanout@Core@Display@Devices@Windows@@@Z
 *     ?TransitionAwayCurrentPrimaries@CDDisplaySwapChain@@IEAAXXZ
 * Callees:
 *     ??1CDDisplayCachedScanout@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<CDDisplayCachedScanout>>(
        CDDisplayCachedScanout *this,
        CDDisplayCachedScanout *a2)
{
  CDDisplayCachedScanout *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CDDisplayCachedScanout::~CDDisplayCachedScanout(v3);
      v3 = (CDDisplayCachedScanout *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}
