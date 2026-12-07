/*
 * XREFs of ?MoveViewToDesktopIfAllowed@CVirtualDesktopVisibilityPolicy@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEA_N@Z
 * Callers:
 *     ?MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z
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

__int64 __fastcall CVirtualDesktopVisibilityPolicy::MoveViewToDesktopIfAllowed(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3,
        bool *a4)
{
  __int64 v8; // rax
  __int64 (__fastcall *v9)(CWin32ApplicationView *, int *); // rax
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  CVirtualDesktopVisibilityPolicy *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 (__fastcall *v16)(RTL_SRWLOCK *, const struct _GUID *); // rax
  int v17; // eax
  int v18; // edi
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(__int64, __int64); // rax
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v28; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a4 )
  {
    *a4 = 1;
  }
  v8 = *(_QWORD *)a2;
  v27 = 0;
  v9 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(v8 + 336);
  if ( v9 == CWin32ApplicationView::IsInHighZOrderBand )
  {
    v10 = CWin32ApplicationView::IsInHighZOrderBand(a2, &v27);
  }
  else
  {
    v10 = v9(a2, &v27);
  }
  if ( v10 >= 0 )
  {
    if ( v27 )
    {
      goto LABEL_17;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      191LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v10);
  }
  LOBYTE(v11) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v11,
    v12);
  if ( !CVirtualDesktopVisibilityPolicy::IsAppBarView(v13, a2, v14, v15) )
  {
    v28 = GUID_NULL;
    if ( a3 )
    {
      v18 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, struct _GUID *))(*(_QWORD *)a3 + 32LL))(a3, &v28);
      if ( v18 < 0 )
      {
        v26 = 176LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v26,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
          (const char *)(unsigned int)v18);
        return (unsigned int)v18;
      }
      v24 = *(_QWORD *)&v28.Data1 - 0x4658059A45DB96FFLL;
      if ( *(_QWORD *)&v28.Data1 == 0x4658059A45DB96FFLL )
      {
        v24 = *(_QWORD *)v28.Data4 - 0x1012647F7CCD4687LL;
      }
      if ( !v24 )
      {
        v22 = -2147024809;
        v25 = 180LL;
        goto LABEL_30;
      }
    }
    v16 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *))(*(_QWORD *)a2 + 208LL);
    if ( v16 == CApplicationViewBase::SetVirtualDesktopId )
    {
      v17 = CApplicationViewBase::SetVirtualDesktopId((RTL_SRWLOCK *)a2, &v28);
    }
    else
    {
      v17 = v16((RTL_SRWLOCK *)a2, &v28);
    }
    v18 = v17;
    if ( v17 >= 0 )
    {
      v19 = *((_QWORD *)this + 2);
      v20 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 72LL);
      if ( v20 == VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
      {
        v21 = VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged(
                v19,
                (__int64)a2);
      }
      else
      {
        v21 = v20(v19, (__int64)a2);
      }
      v22 = v21;
      if ( v21 >= 0 )
      {
        return v22;
      }
      v25 = 185LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)v22);
      return v22;
    }
    v26 = 184LL;
    goto LABEL_26;
  }
LABEL_17:
  if ( a4 )
  {
    *a4 = 0;
  }
  return 0LL;
}
