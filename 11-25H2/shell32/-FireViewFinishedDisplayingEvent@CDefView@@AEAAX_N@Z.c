/*
 * XREFs of ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z @ 0x1801F1A84
 * Callers:
 *     ?PaintComplete@CDefView@@UEAAXH@Z @ 0x180094E50 (-PaintComplete@CDefView@@UEAAXH@Z.c)
 *     ?_OnEnumDoneMessage@CDefView@@AEAAXXZ @ 0x1801C1008 (-_OnEnumDoneMessage@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x180029E08 (-ToString@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180080070 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x180082CA0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800C6ACC (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800E3094 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800E30D4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801822F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch@@@details@wi.c)
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z @ 0x1801D7510 (-UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ @ 0x1801FEF20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61202788@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QEAA_NXZ @ 0x180203BAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FEDelayCommands@@@details@wil@@QE.c)
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x18020DDA8 (-PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSE.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x18022E5A8 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x18022E67C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::FireViewFinishedDisplayingEvent(CDefView *this)
{
  int ItemNamespaceCLSID; // esi
  unsigned int ItemCount; // r14d
  const char *v4; // r15
  const ITEMIDLIST **v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  FileExplorerTelemetry *v8; // rcx
  __int64 v9; // rax
  char IsEnabled; // al
  __int64 v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  char v15; // al
  __int64 v16; // rcx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  struct _GUID v20; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v23; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v23 = GUID_NULL;
  ItemNamespaceCLSID = GetItemNamespaceCLSID(*((struct IShellItem **)this + 102), &v23);
  ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 162), 0LL);
  TelemetryCorrelationVectorServiceProvider::ToString(&pv, *((IUnknown **)this + 18));
  v4 = (const char *)pv;
  v5 = (const ITEMIDLIST **)((char *)this + 808);
  if ( FileExplorerTelemetry::IsEnabled(v6) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    v20 = v23;
    FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_(v8, *v5, &v20, ItemCount, v4, ItemNamespaceCLSID);
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 18),
         &GUID_2a3af3d4_c332_48a5_96f7_dd3679031f59,
         &GUID_2a3af3d4_c332_48a5_96f7_dd3679031f59,
         &ppvOut) >= 0 )
  {
    v9 = *(_QWORD *)ppvOut;
    v20 = v23;
    (*(void (__fastcall **)(void *, const ITEMIDLIST *, struct _GUID *, LPVOID))(v9 + 24))(ppvOut, *v5, &v20, pv);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61202788>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61202788>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 1362) )
      goto LABEL_20;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
    v11 = *((_QWORD *)this + 18);
    if ( IsEnabled )
    {
      v12 = FileExplorerSessionWatcher::PostEventThroughSite(v11, 21LL, 0LL);
      v13 = retaddr;
      if ( v12 < 0 )
      {
        v14 = 19069LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          v13,
          (void *)v14,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v12);
      }
    }
    else
    {
      v12 = FileExplorerSessionWatcher::RecordEventThroughSite(v11, 21LL, 0LL);
      v13 = retaddr;
      if ( v12 < 0 )
      {
        v14 = 19073LL;
        goto LABEL_12;
      }
    }
    *((_BYTE *)this + 1362) = 1;
    goto LABEL_20;
  }
  v15 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
  v16 = *((_QWORD *)this + 18);
  if ( v15 )
  {
    v17 = FileExplorerSessionWatcher::PostEventThroughSite(v16, 21LL, 0LL);
    v18 = retaddr;
    if ( v17 >= 0 )
      goto LABEL_20;
    v19 = 19082LL;
  }
  else
  {
    v17 = FileExplorerSessionWatcher::RecordEventThroughSite(v16, 21LL, 0LL);
    v18 = retaddr;
    if ( v17 >= 0 )
      goto LABEL_20;
    v19 = 19086LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v18,
    (void *)v19,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v17);
LABEL_20:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FEDelayCommands>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FEDelayCommands>::GetImpl'::`2'::impl) )
    CDefView::OnPaintDone((CDefView *)((char *)this + 344));
  *((_BYTE *)this + 1360) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingTriggerOnFELaunch>::GetImpl'::`2'::impl,
    1u,
    1u);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( pv )
    CoTaskMemFree(pv);
}
