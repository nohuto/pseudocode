/*
 * XREFs of ?ConfirmCompSurfInfoUpate@CComposition@@QEAAXAEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callers:
 *     ?Present@CDDisplayRenderTarget@@IEAAJXZ
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 * Callees:
 *     ?ConfirmRecordedStatistics@CCompositionSwapchainStatistics@@UEAAXAEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?ConfirmRecordedStatistics@CGlobalCompositionSurfaceInfo@@UEBAXAEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::ConfirmCompSurfInfoUpate(CComposition *this, const struct tagCOMPOSITION_TARGET_ID *a2)
{
  CGlobalCompositionSurfaceInfo **v3; // rsi
  CGlobalCompositionSurfaceInfo **i; // rbx
  CGlobalCompositionSurfaceInfo *v5; // rcx
  void (__fastcall *v6)(CGlobalCompositionSurfaceInfo *, const struct tagCOMPOSITION_TARGET_ID *); // rax

  v3 = (CGlobalCompositionSurfaceInfo **)*((_QWORD *)g_pComposition + 750);
  for ( i = (CGlobalCompositionSurfaceInfo **)*((_QWORD *)g_pComposition + 749); i != v3; ++i )
  {
    v5 = *i;
    v6 = *(void (__fastcall **)(CGlobalCompositionSurfaceInfo *, const struct tagCOMPOSITION_TARGET_ID *))(*(_QWORD *)*i + 232LL);
    if ( v6 == CGlobalCompositionSurfaceInfo::ConfirmRecordedStatistics )
    {
      CGlobalCompositionSurfaceInfo::ConfirmRecordedStatistics(v5, a2);
    }
    else if ( v6 == CCompositionSwapchainStatistics::ConfirmRecordedStatistics )
    {
      CCompositionSwapchainStatistics::ConfirmRecordedStatistics(v5, a2);
    }
    else
    {
      v6(v5, a2);
    }
  }
}
