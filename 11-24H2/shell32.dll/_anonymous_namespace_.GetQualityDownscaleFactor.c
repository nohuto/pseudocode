/*
 * XREFs of _anonymous_namespace_::GetQualityDownscaleFactor
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ
 * Callees:
 *     SHRegGetUSDWORDW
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
    {
      result = v2;
    }
    dword_180749010 = result;
  }
  return result;
}
