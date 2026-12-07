/*
 * XREFs of memcmp_0
 * Callers:
 *     ?ApplyColorizationParameters@CDesktopManager@@QEAA_NPEAVCGlassColorizationParameters@@@Z
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?CreateTextLayout@CDWriteText@@AEAAJXZ
 *     ?IsEquivalentTo@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z
 *     ?OnSetColorEffect@CMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     ?SetColorTransform@CVisual@@QEAAJAEBUMilColorTransform@@@Z
 *     ?SetFont@CDWriteText@@UEAAXAEBUtagLOGFONTW@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
