/*
 * XREFs of ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802EB6C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$emplace@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@?$optional@VFileExplorerColumnHeaderUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnHeaderUsageTelemetry@@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D8C70 (--$emplace@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@-$optional@VFileExplorerColumnHead.c)
 *     ?AutoSizeAllColumns@CDefView@@UEAAXXZ @ 0x1802DE4C0 (-AutoSizeAllColumns@CDefView@@UEAAXXZ.c)
 *     ?ContextMenuClosed_@FileExplorerColumnHeaderTelemetryProvider@@QEAAX_N0W4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z @ 0x1802DF8AC (-ContextMenuClosed_@FileExplorerColumnHeaderTelemetryProvider@@QEAAX_N0W4ShellitemParsingNameRoo.c)
 *     ?ContextMenuOpened_@FileExplorerColumnHeaderTelemetryProvider@@QEAAXW4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z @ 0x1802DFBF8 (-ContextMenuOpened_@FileExplorerColumnHeaderTelemetryProvider@@QEAAXW4ShellitemParsingNameRootLo.c)
 *     ?IsEnabled@FileExplorerColumnHeaderTelemetryProvider@@SA_NE_K@Z @ 0x1802E8CB4 (-IsEnabled@FileExplorerColumnHeaderTelemetryProvider@@SA_NE_K@Z.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1802F1390 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1802F1CBC (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     ?get@?$static_lazy@VFileExplorerColumnHeaderTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnHeaderTelemetryProvider@@P6AXXZ@Z @ 0x1802FBAE4 (-get@-$static_lazy@VFileExplorerColumnHeaderTelemetryProvider@@@details@wil@@QEAAPEAVFileExplore.c)
 *     DoCustomizeColumns @ 0x18046CAF8 (DoCustomizeColumns.c)
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x180546624 (-DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnVisibleColumnMenu(CDefView *this, struct _tagpropertykey *a2, const struct tagPOINT *a3)
{
  HMENU PopupMenu; // rax
  unsigned int v7; // r9d
  HMENU v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // edi
  int SystemMetrics; // eax
  int v14; // eax
  int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v20; // [rsp+20h] [rbp-49h]
  const struct tagRECT *v21; // [rsp+30h] [rbp-39h]
  unsigned __int8 v22[4]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v23[20]; // [rsp+4Ch] [rbp-1Dh] BYREF
  char v24; // [rsp+60h] [rbp-9h]
  struct _tagpropertykey v25; // [rsp+68h] [rbp-1h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 119) + 336LL))(*((_QWORD *)this + 119));
  v24 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
    && (*((_DWORD *)this + 136) & 0x20000000) != 0 )
  {
    std::optional<FileExplorerColumnHeaderUsageTelemetry>::emplace<_tagpropertykey &,_ITEMIDLIST_ABSOLUTE * &>(
      (__int64)v22,
      (__int64)a2,
      (__int64 *)this + 58);
  }
  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    CDefView::_AddColumnVerbsToMenu((CDefView *)((char *)this - 344), a2, PopupMenu, v7);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
      && v24
      && FileExplorerColumnHeaderTelemetryProvider::IsEnabled(v9) )
    {
      wil::details::static_lazy<FileExplorerColumnHeaderTelemetryProvider>::get(
        v10,
        _lambda_392a05597ed86e6d3bccae7da1305af8_::_lambda_invoker_cdecl_);
      FileExplorerColumnHeaderTelemetryProvider::ContextMenuOpened_(v11, v22[0], (__int64)v23);
    }
    v12 = GetWindowLongW(*((HWND *)this + 46), -20) & 0x400000;
    if ( v12 == (GetWindowLongW(*((HWND *)this + 48), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v14 = TrackPopupMenu(v8, SystemMetrics != 0 ? 394 : 386, a3->x, a3->y, 0, *((HWND *)this + 48), 0LL);
    }
    else
    {
      v14 = DUI_TrackPopupMenu(v8, 0x182u, a3->x, a3->y, v20, *((HWND *)this + 48), v21, v12);
    }
    v15 = v14;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
      && v24
      && FileExplorerColumnHeaderTelemetryProvider::IsEnabled(v16) )
    {
      wil::details::static_lazy<FileExplorerColumnHeaderTelemetryProvider>::get(
        v17,
        _lambda_392a05597ed86e6d3bccae7da1305af8_::_lambda_invoker_cdecl_);
      FileExplorerColumnHeaderTelemetryProvider::ContextMenuClosed_(v18, v15 == 0, v15 == 28723, v22[0], (__int64)v23);
    }
    switch ( v15 )
    {
      case 28723:
        DoCustomizeColumns(*((HWND *)this + 46), (IUnknown *)this - 43);
        break;
      case 28745:
        (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64))(**((_QWORD **)this + 119) + 288LL))(
          *((_QWORD *)this + 119),
          a2,
          1LL);
        break;
      case 28746:
        CDefView::AutoSizeAllColumns((CDefView *)((char *)this + 72));
        break;
      default:
        if ( v15 > 29952 )
        {
          memset(&v25, 0, sizeof(v25));
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 130)
                                                                                       + 208LL))(
                 *((_QWORD *)this + 130),
                 0LL,
                 (unsigned int)(v15 - 29952),
                 &v25) >= 0 )
            CDefView::ToggleVisibleColumn((CDefView *)((char *)this + 72), &v25);
        }
        break;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
    DestroyMenu(v8);
  }
  return 0LL;
}
