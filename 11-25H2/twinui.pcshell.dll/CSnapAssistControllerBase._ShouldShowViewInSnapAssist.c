/*
 * XREFs of ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@@Z
 * Callers:
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z
 * Callees:
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ
 *     ?IsSnappableWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NPEAUIVirtualDesktopManagerInternal@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISnappedWindow_________lambda_bb885f2e06808031bc3cd483122bbe8b___
 */

char __fastcall CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(
        CSnapAssistControllerBase *this,
        _QWORD *a2,
        __int64 (__fastcall ***a3)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        _QWORD **a4,
        __int64 a5)
{
  __int64 v8; // r9
  CVirtualDesktopManager *v9; // rbx
  struct IImmersiveMonitor *v10; // r8
  struct IApplicationView *v11; // rdx
  _QWORD *v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = a2;
  std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISnappedWindow_________lambda_bb885f2e06808031bc3cd483122bbe8b___(
    &v13,
    *a4,
    a4[1],
    (__int64)a3);
  if ( v13 != a4[1] )
  {
    return 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    3u,
    v8);
  if ( a5 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*(_QWORD *)a5 + 184LL))(
           a5,
           a3) )
    {
      return 0;
    }
  }
  v9 = (CVirtualDesktopManager *)*((_QWORD *)this + 13);
  LOBYTE(v10) = CSnapAssistControllerBase::_IsTabletMode(this);
  return SnapLayoutHelpers::IsSnappableWindow(a3, v11, v10, v9);
}
