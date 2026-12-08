/*
 * XREFs of ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ??$BackgroundContextMenuOptionsClickTrackForSpotlight@W4BackgroundContextMenuOptionsTrackForSpotlightEnum@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4BackgroundContextMenuOptionsTrackForSpotlightEnum@0@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@1@XZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     IsDesktopSpotlightUDKEnabled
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
  volatile signed __int32 **v10; // rax
  int LocationContext; // ebx
  UINT MenuDefaultItem; // ebx
  volatile signed __int32 **v13; // rbx
  volatile signed __int32 *v14; // rax
  unsigned int v15; // ebx
  int v16; // [rsp+30h] [rbp-71h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-69h] BYREF
  volatile signed __int32 *v18; // [rsp+40h] [rbp-61h] BYREF
  volatile signed __int32 *v19; // [rsp+48h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+50h] [rbp-51h] BYREF
  void **v21; // [rsp+60h] [rbp-41h] BYREF
  char v22[48]; // [rsp+68h] [rbp-39h] BYREF
  volatile signed __int32 *v23; // [rsp+98h] [rbp-9h]

  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 && IsDesktopSpotlightUDKEnabled() )
  {
    v16 = 1;
    FileExplorerTelemetry::BackgroundContextMenuOptionsClickTrackForSpotlight<enum FileExplorerTelemetry::BackgroundContextMenuOptionsTrackForSpotlightEnum>(&v16);
  }
  v9 = (_QWORD *)((char *)this + 1600);
  if ( !tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator bool((__int64 *)this + 200) )
  {
    if ( *v9 && tip2::details::shared_data<0,0,1>::has_ever_started(*v9 + 8LL) )
    {
      wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)this + 200);
    }
    v10 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::ensure_data((volatile signed __int32 **)this + 200);
    tip2::details::shared_data<1,0,0>::start((__int64)(*v10 + 2), &v20);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                   (volatile signed __int32 **)this + 200,
                   &v19)
    + 68) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v19);
    *((_DWORD *)this + 489) = 1;
    LocationContext = CDefView::GetLocationContext((__int64)this, a5);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                   (volatile signed __int32 **)this + 200,
                   &v17)
    + 70) = LocationContext;
    tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v17);
  }
  MenuDefaultItem = GetMenuDefaultItem(a3, 0, 0);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                 (volatile signed __int32 **)this + 200,
                 &v18)
  + 73) = MenuDefaultItem;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v18);
  v13 = tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::ensure_data((volatile signed __int32 **)this + 200);
  v21 = &tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v22,
    (struct wil::details::IFailureCallback *)&v21,
    0LL,
    1);
  v14 = *v13;
  v23 = v14;
  if ( v14 )
  {
    _InterlockedIncrement(v14 + 74);
  }
  v15 = FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu(
          a3,
          *((HWND *)this + 90),
          (__int64)*a4,
          *((_BYTE *)this + 1517),
          *((_BYTE *)this + 1568) == 0,
          *((_DWORD *)this + 282));
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                 (volatile signed __int32 **)this + 200,
                 &v18)
  + 69) = v15;
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v18);
  if ( *v9 )
  {
    tip2::details::shared_data<1,0,0>::complete_without_lock(*v9 + 8LL);
  }
  *((_DWORD *)this + 489) = *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::operator->(
                                           (volatile signed __int32 **)this + 200,
                                           &v17)
                            + 68);
  tip2::test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_data_control<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>(&v17);
  CDefView::Invoke((CDefView *)((char *)this + 440), a2, a5, a3, v15, *a4);
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>>((__int64)&v21);
}
