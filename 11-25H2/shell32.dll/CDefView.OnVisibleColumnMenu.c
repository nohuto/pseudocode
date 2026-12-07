/*
 * XREFs of ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@?$optional@VFileExplorerColumnHeaderUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnHeaderUsageTelemetry@@AEAU_tagpropertykey@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z
 *     ?AutoSizeAllColumns@CDefView@@UEAAXXZ
 *     ?ContextMenuClosed_@FileExplorerColumnHeaderTelemetryProvider@@QEAAX_N0W4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z
 *     ?ContextMenuOpened_@FileExplorerColumnHeaderTelemetryProvider@@QEAAXW4ShellitemParsingNameRootLoc@@AEBU_tagpropertykey@@@Z
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z
 *     ?get@?$static_lazy@VFileExplorerColumnHeaderTelemetryProvider@@@details@wil@@QEAAPEAVFileExplorerColumnHeaderTelemetryProvider@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerColumnHeaderTelemetryProvider@@SA_NE_K@Z
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DoCustomizeColumns
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnVisibleColumnMenu(CDefView *this, struct _tagpropertykey *a2, const struct tagPOINT *a3)
{
  HMENU PopupMenu; // rax
  HMENU v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edi
  int SystemMetrics; // eax
  BOOL v13; // eax
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v19; // [rsp+20h] [rbp-49h]
  const struct tagRECT *v20; // [rsp+30h] [rbp-39h]
  unsigned __int8 v21[4]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v22[20]; // [rsp+4Ch] [rbp-1Dh] BYREF
  char v23; // [rsp+60h] [rbp-9h]
  struct _tagpropertykey v24; // [rsp+68h] [rbp-1h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 119) + 336LL))(*((_QWORD *)this + 119));
  v23 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
    && (*((_DWORD *)this + 136) & 0x20000000) != 0 )
  {
    std::optional<FileExplorerColumnHeaderUsageTelemetry>::emplace<_tagpropertykey &,_ITEMIDLIST_ABSOLUTE * &>(
      (__int64)v21,
      (__int64)a2,
      (const ITEMIDLIST **)this + 58);
  }
  PopupMenu = CreatePopupMenu();
  v7 = PopupMenu;
  if ( PopupMenu )
  {
    CDefView::_AddColumnVerbsToMenu((CDefView *)((char *)this - 344), a2, PopupMenu);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
      && v23
      && FileExplorerColumnHeaderTelemetryProvider::IsEnabled(v8) )
    {
      wil::details::static_lazy<FileExplorerColumnHeaderTelemetryProvider>::get(
        v9,
        (void (__cdecl *)())_lambda_392a05597ed86e6d3bccae7da1305af8_::_lambda_invoker_cdecl_);
      FileExplorerColumnHeaderTelemetryProvider::ContextMenuOpened_(v10, v21[0], (__int64)v22);
    }
    v11 = GetWindowLongW(*((HWND *)this + 46), -20) & 0x400000;
    if ( v11 == (GetWindowLongW(*((HWND *)this + 48), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v13 = TrackPopupMenu(v7, SystemMetrics != 0 ? 394 : 386, a3->x, a3->y, 0, *((HWND *)this + 48), 0LL);
    }
    else
    {
      v13 = DUI_TrackPopupMenu(v7, 386, a3->x, a3->y, v19, *((HWND *)this + 48), v20, v11);
    }
    v14 = v13;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
      && v23
      && FileExplorerColumnHeaderTelemetryProvider::IsEnabled(v15) )
    {
      wil::details::static_lazy<FileExplorerColumnHeaderTelemetryProvider>::get(
        v16,
        (void (__cdecl *)())_lambda_392a05597ed86e6d3bccae7da1305af8_::_lambda_invoker_cdecl_);
      FileExplorerColumnHeaderTelemetryProvider::ContextMenuClosed_(v17, v14 == 0, v14 == 28723, v21[0], (__int64)v22);
    }
    switch ( v14 )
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
        if ( v14 > 29952 )
        {
          memset(&v24, 0, sizeof(v24));
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 130)
                                                                                       + 208LL))(
                 *((_QWORD *)this + 130),
                 0LL,
                 (unsigned int)(v14 - 29952),
                 &v24) >= 0 )
          {
            CDefView::ToggleVisibleColumn((CDefView *)((char *)this + 72), &v24);
          }
        }
        break;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
    DestroyMenu(v7);
  }
  return 0LL;
}
