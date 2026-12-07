/*
 * XREFs of ?Instance@CompositorTracing@@KAPEAV1@XZ
 * Callers:
 *     ??$DwmHolographicInteropTextureSizeChanged@AEAIAEAIAEAI@CompositorTracing@@SAXAEAI00@Z
 *     ?AddHolographicComposition@CHolographicManager@@QEAA_NPEAVCHolographicComposition@@@Z
 *     ?AddHolographicDisplay@CHolographicManager@@QEAA_NPEAVCHolographicDisplay@@@Z
 *     ?AddHolographicViewer@CHolographicManager@@QEAA_NPEAVCHolographicViewer@@@Z
 *     ?AddInteropTexture@CHolographicManager@@QEAA_NPEAVCHolographicInteropTexture@@@Z
 *     ?DetachFromChannel@CHolographicComposition@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DwmHolographicCompositionAdd_@CompositorTracing@@QEAAXXZ
 *     ?DwmHolographicCompositionRemove_@CompositorTracing@@QEAAXXZ
 *     ?DwmHolographicDisplayAdd_@CompositorTracing@@QEAAXIAEBU_GUID@@@Z
 *     ?DwmHolographicDisplayRemove_@CompositorTracing@@QEAAXI@Z
 *     ?DwmHolographicDisplayUpdate_@CompositorTracing@@QEAAXI@Z
 *     ?DwmHolographicInteropTextureAdd_@CompositorTracing@@QEAAXI_N@Z
 *     ?DwmHolographicInteropTextureRemove_@CompositorTracing@@QEAAXI@Z
 *     ?DwmHolographicInteropTextureSizeChanged_@CompositorTracing@@QEAAXIII@Z
 *     ?DwmHolographicSuspendRequest_@CompositorTracing@@QEAAX_N@Z
 *     ?DwmHolographicViewerAdd_@CompositorTracing@@QEAAXIK@Z
 *     ?DwmHolographicViewerRemove_@CompositorTracing@@QEAAXI@Z
 *     ?DwmHolographicViewerUpdate_@CompositorTracing@@QEAAXI@Z
 *     ?EnsureHolographicClient@CHolographicManager@@AEAAJXZ
 *     ?EnsureInteropRenderTarget@CHolographicManager@@AEAAJXZ
 *     ?HolographicClientCreated_@CompositorTracing@@QEAAXXZ
 *     ?HolographicInteropTargetCreated_@CompositorTracing@@QEAAXAEBU_LUID@@@Z
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?OnChanged@CHolographicDisplay@@AEAAXXZ
 *     ?OnChanged@CHolographicViewer@@AEAAXXZ
 *     ?RemoveHolographicDisplay@CHolographicManager@@QEAAXPEAVCHolographicDisplay@@@Z
 *     ?RemoveHolographicViewer@CHolographicManager@@QEAAXPEAVCHolographicViewer@@@Z
 *     ?RemoveInteropTexture@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 *     ?ToggleSuspension@CHolographicManager@@UEAAX_N@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VCompositorTracing@@@details@wil@@QEAA@XZ
 *     atexit
 */

struct CompositorTracing *CompositorTracing::Instance(void)
{
  __int64 v1; // rdx
  void (*v2)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v5 = 0;
  if ( InitOnceBeginInitialize(&`CompositorTracing::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v6) && v5 )
  {
    qword_1804511D0 = 0LL;
    dword_1804511DC = 0;
    v6 = &qword_1804511C8;
    qword_1804511C8 = (__int64)&CompositorTracing::`vftable';
    v3 = &`CompositorTracing::Instance'::`2'::wrapper;
    byte_1804511D8 = 0;
    qword_1804511E0 = (__int64)&`CompositorTracing::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_54eb6a81c7e2c53bee8fa6139f2800b5_::_lambda_invoker_cdecl_);
    v4 = 0;
    wil::details::static_lazy<CompositorTracing>::Completer::~Completer(&v3, v1, v2);
  }
  return (struct CompositorTracing *)v6;
}
