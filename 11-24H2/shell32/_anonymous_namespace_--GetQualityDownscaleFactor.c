/*
 * XREFs of _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800E2068
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800DE0D4 (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800DF788 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x1800E149C (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x1800E1C7C (-CreateBlurEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@winrt@@A.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800D7714 (SHRegGetUSDWORDW.c)
 */

__int64 anonymous_namespace_::GetQualityDownscaleFactor()
{
  __int64 result; // rax
  unsigned int USDWORDW; // eax
  unsigned int v2; // ecx

  result = (unsigned int)dword_180749010;
  if ( !dword_180749010 )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Quality", 4u);
    v2 = 1;
    if ( !USDWORDW || (v2 = USDWORDW, result = 30LL, v2 <= 0x1E) )
      result = v2;
    dword_180749010 = result;
  }
  return result;
}
