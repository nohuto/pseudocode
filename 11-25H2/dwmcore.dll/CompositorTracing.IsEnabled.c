/*
 * XREFs of ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 * Callers:
 *     ??$DwmHolographicInteropTextureSizeChanged@AEAIAEAIAEAI@CompositorTracing@@SAXAEAI00@Z
 *     ?AddHolographicComposition@CHolographicManager@@QEAA_NPEAVCHolographicComposition@@@Z
 *     ?AddHolographicDisplay@CHolographicManager@@QEAA_NPEAVCHolographicDisplay@@@Z
 *     ?AddHolographicViewer@CHolographicManager@@QEAA_NPEAVCHolographicViewer@@@Z
 *     ?AddInteropTexture@CHolographicManager@@QEAA_NPEAVCHolographicInteropTexture@@@Z
 *     ?DetachFromChannel@CHolographicComposition@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?EnsureHolographicClient@CHolographicManager@@AEAAJXZ
 *     ?EnsureInteropRenderTarget@CHolographicManager@@AEAAJXZ
 *     ?OnChanged@CHolographicDisplay@@AEAAXXZ
 *     ?OnChanged@CHolographicViewer@@AEAAXXZ
 *     ?RemoveHolographicDisplay@CHolographicManager@@QEAAXPEAVCHolographicDisplay@@@Z
 *     ?RemoveHolographicViewer@CHolographicManager@@QEAAXPEAVCHolographicViewer@@@Z
 *     ?RemoveInteropTexture@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 *     ?ToggleSuspension@CHolographicManager@@UEAAX_N@Z
 * Callees:
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

char __fastcall CompositorTracing::IsEnabled()
{
  wil::TraceLoggingProvider *v0; // rax

  v0 = CompositorTracing::Instance();
  return wil::TraceLoggingProvider::IsEnabled_(v0);
}
