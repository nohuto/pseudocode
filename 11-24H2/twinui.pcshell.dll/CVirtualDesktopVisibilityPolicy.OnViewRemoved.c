/*
 * XREFs of ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVirtualDesktopId@CApplicationViewBase@@UEAAJAEBU_GUID@@@Z
 *     ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::OnViewRemoved(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(CWin32ApplicationView *, int *); // rax
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  CVirtualDesktopVisibilityPolicy *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 (__fastcall *v12)(RTL_SRWLOCK *, const struct _GUID *); // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(__int64, __int64); // rax
  int v17; // eax
  int v19; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v20; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(_QWORD *)a2;
  v19 = 0;
  v5 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(v2 + 336);
  if ( v5 == CWin32ApplicationView::IsInHighZOrderBand )
  {
    v6 = CWin32ApplicationView::IsInHighZOrderBand(a2, &v19);
  }
  else
  {
    v6 = v5(a2, &v19);
  }
  if ( v6 >= 0 )
  {
    if ( v19 )
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      191LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v6);
  }
  LOBYTE(v7) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  if ( CVirtualDesktopVisibilityPolicy::IsAppBarView(v9, a2, v10, v11) )
  {
    return 0LL;
  }
  v12 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *))(*(_QWORD *)a2 + 208LL);
  v20 = GUID_NULL;
  if ( v12 == CApplicationViewBase::SetVirtualDesktopId )
  {
    v13 = CApplicationViewBase::SetVirtualDesktopId((RTL_SRWLOCK *)a2, &v20);
  }
  else
  {
    v13 = v12((RTL_SRWLOCK *)a2, &v20);
  }
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      184LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v13);
  }
  else
  {
    v15 = *((_QWORD *)this + 2);
    v16 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 72LL);
    if ( v16 == VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
    {
      v17 = VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged(
              v15,
              (__int64)a2);
    }
    else
    {
      v17 = v16(v15, (__int64)a2);
    }
    v14 = v17;
    if ( v17 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      185LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v17);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    240LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    (const char *)v14);
  return v14;
}
