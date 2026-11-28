/*
 * XREFs of ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x1802DBEA4
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x180085950 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800519D4 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800865DC (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@1@XZ @ 0x180086710 (--C-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA-AV-$t.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800867A8 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180086A44 (-ensure_data@-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180086C5C (-reset@-$com_ptr_t@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returnc.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18008709C (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x1801896A4 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18018FA50 (--B-$tip_test@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ.c)
 *     IsDesktopSpotlightUDKEnabled @ 0x18020C8A4 (IsDesktopSpotlightUDKEnabled.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18022D584 (--1-$test_watcher@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@X.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x180232BF0 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpotlightEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4BackgroundContextMenuOptionsTrackForSpotlightEnum@0@@Z @ 0x1802D56BC (--$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpot.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x1802E2B60 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z @ 0x1802E9A80 (-ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::DoClassicMenu(
        CDefView *this,
        struct IContextMenu *a2,
        HMENU a3,
        const struct tagPOINT *a4,
        struct IShellItemArray *a5)
{
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  int LocationContext; // ebx
  UINT MenuDefaultItem; // ebx
  __int64 *v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // ebx
  bool v17; // [rsp+20h] [rbp-81h]
  int v18; // [rsp+30h] [rbp-71h] BYREF
  __int64 v19; // [rsp+38h] [rbp-69h] BYREF
  __int64 v20; // [rsp+40h] [rbp-61h] BYREF
  __int64 v21; // [rsp+48h] [rbp-59h] BYREF
  __int128 v22; // [rsp+50h] [rbp-51h] BYREF
  void **v23; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v24[48]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v25; // [rsp+98h] [rbp-9h]

  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 && IsDesktopSpotlightUDKEnabled() )
  {
    v18 = 1;
    FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>(&v18);
  }
  v9 = (_QWORD *)((char *)this + 1600);
  if ( !(unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator bool((__int64 *)this + 200) )
  {
    if ( *v9 && tip2::details::shared_data<0,0,1>::has_ever_started(*v9 + 8LL) )
      wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::reset((void **)this + 200);
    v10 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::ensure_data((_QWORD *)this + 200);
    tip2::details::shared_data<1,0,0>::start(*v10 + 8LL, &v22);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                   (__int64)this + 1600,
                   &v21)
              + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v21);
    *((_DWORD *)this + 489) = 1;
    LocationContext = CDefView::GetLocationContext((__int64)this, a5);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                   (__int64)this + 1600,
                   &v19)
              + 280) = LocationContext;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v19);
  }
  MenuDefaultItem = GetMenuDefaultItem(a3, 0, 0);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                 (__int64)this + 1600,
                 &v20)
            + 292) = MenuDefaultItem;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v20);
  v13 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::ensure_data((_QWORD *)this + 200);
  v23 = &tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v24,
    (struct wil::details::IFailureCallback *)&v23,
    0LL,
    1);
  v15 = *v13;
  v25 = v15;
  if ( v15 )
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 296));
  v17 = *((_BYTE *)this + 1568) == 0;
  LOBYTE(v14) = *((_BYTE *)this + 1517);
  v16 = FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu(
          a3,
          *((_QWORD *)this + 90),
          *a4,
          v14,
          v17,
          *((_DWORD *)this + 282));
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                 (__int64)this + 1600,
                 &v20)
            + 276) = v16;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v20);
  if ( *v9 )
    tip2::details::shared_data<1,0,0>::complete_without_lock(*v9 + 8LL);
  *((_DWORD *)this + 489) = *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                                           (__int64)this + 1600,
                                           &v19)
                                      + 272);
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v19);
  CDefView::Invoke((CDefView *)((char *)this + 440), a2, a5, a3, v16, *a4);
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((__int64)&v23);
}
