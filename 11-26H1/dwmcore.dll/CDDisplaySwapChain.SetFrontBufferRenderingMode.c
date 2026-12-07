/*
 * XREFs of ?SetFrontBufferRenderingMode@CDDisplaySwapChain@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$list@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDDisplayAgedCachedScanout@@U?$default_delete@VCDDisplayAgedCachedScanout@@@std@@@std@@@2@@std@@QEAAXXZ
 *     ?clear@?$vector@VCDDisplayCachedScanout@@V?$allocator@VCDDisplayCachedScanout@@@std@@@std@@QEAAXXZ
 */

__int64 __fastcall CDDisplaySwapChain::SetFrontBufferRenderingMode(CDDisplaySwapChain *this)
{
  std::vector<CDDisplayCachedScanout>::clear((CDDisplayCachedScanout **)this + 5);
  std::list<std::unique_ptr<CDDisplayAgedCachedScanout>>::clear((__int64 *)this + 8);
  return 0LL;
}
