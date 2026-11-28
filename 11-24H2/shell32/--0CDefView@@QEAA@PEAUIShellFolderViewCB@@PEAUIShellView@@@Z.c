/*
 * XREFs of ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x1801567EC
 * Callers:
 *     SHCreateShellFolderView @ 0x180156740 (SHCreateShellFolderView.c)
 * Callees:
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     IDLData_InitializeClipboardFormats @ 0x180045044 (IDLData_InitializeClipboardFormats.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007AA10 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect_ea_18007AA10.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
CDefView *__fastcall CDefView::CDefView(CDefView *this, struct IShellFolderViewCB *a2, struct IShellView *a3)
{
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  unsigned int v7; // eax
  _DWORD *v8; // rcx
  HDSA v9; // rax

  CObjectWithSite::CObjectWithSite((CDefView *)((char *)this + 136));
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = 0;
  *(_QWORD *)((char *)this + 236) = 1LL;
  *(_QWORD *)this = &CDefView::`vftable'{for `IShellView3'};
  *((_QWORD *)this + 1) = &CDefView::`vftable'{for `IFolderView2'};
  *((_QWORD *)this + 2) = &CDefView::`vftable'{for `IColumnManager'};
  *((_QWORD *)this + 3) = &CDefView::`vftable'{for `IShellFolderView'};
  *((_QWORD *)this + 4) = &CDefView::`vftable'{for `IOrderView'};
  *((_QWORD *)this + 5) = &CDefView::`vftable'{for `IFilterView'};
  *((_QWORD *)this + 6) = &CDefView::`vftable'{for `INavigatingView'};
  *((_QWORD *)this + 7) = &CDefView::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 8) = &CDefView::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 9) = &CDefView::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 10) = &CDefView::`vftable'{for `IViewObject'};
  *((_QWORD *)this + 11) = &CDefView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 12) = &CDefView::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 13) = &CDefView::`vftable'{for `IDocViewSite'};
  *((_QWORD *)this + 14) = &CDefView::`vftable'{for `IInternetSecurityMgrSite'};
  *((_QWORD *)this + 15) = &CDefView::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 16) = &CDefView::`vftable'{for `IEnumerableView'};
  *v6 = &CDefView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 19) = &CDefView::`vftable'{for `IContextMenuSite'};
  *((_QWORD *)this + 20) = &CDefView::`vftable'{for `INewMenuClient'};
  *((_QWORD *)this + 21) = &CDefView::`vftable'{for `ICurrentPropertyProvider'};
  *((_QWORD *)this + 22) = &CDefView::`vftable'{for `IInheritViewState'};
  *((_QWORD *)this + 23) = &CDefView::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 24) = &CDefView::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 25) = &CDefView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 26) = &CDefView::`vftable'{for `ISearchBoxKeyPressNotify'};
  *((_QWORD *)this + 31) = &CDefView::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 32) = &CDefView::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 33) = &CDefView::`vftable'{for `IFilterControlCallback'};
  *((_QWORD *)this + 34) = &CDefView::`vftable'{for `IViewStatus'};
  *((_QWORD *)this + 35) = &CDefView::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 36) = &CDefView::`vftable'{for `IDebugObject'};
  *((_QWORD *)this + 37) = &CDefView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 38) = &CDefView::`vftable'{for `ILimitedItemsView'};
  *((_QWORD *)this + 39) = &CDefView::`vftable'{for `IViewAccelerator'};
  *((_QWORD *)this + 40) = &CDefView::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 41) = &CDefView::`vftable'{for `IElevatedCopyEngineCache'};
  *((_QWORD *)this + 42) = &CDefView::`vftable'{for `ISetViewSQMInfo'};
  *((_QWORD *)this + 43) = &CDefView::`vftable'{for `IListControlHost'};
  *((_QWORD *)this + 44) = &CDefView::`vftable'{for `ICollectionFilterCallback'};
  *((_QWORD *)this + 45) = &CDefView::`vftable'{for `IFilterCreationCallback'};
  *((_QWORD *)this + 46) = &CDefView::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 47) = &CDefView::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 48) = &CDefView::`vftable'{for `IVisualProperties2'};
  *((_QWORD *)this + 49) = &CDefView::`vftable'{for `IDropController'};
  *((_QWORD *)this + 50) = &CDefView::`vftable'{for `IItemTranslation'};
  *((_QWORD *)this + 51) = &CDefView::`vftable'{for `IInvocationLocation'};
  *((_QWORD *)this + 52) = &CDefView::`vftable'{for `IViewCommandLogic'};
  *((_QWORD *)this + 53) = &CDefView::`vftable'{for `IViewCommandLogic2'};
  *((_QWORD *)this + 54) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  *((_QWORD *)this + 55) = &CDefView::`vftable'{for `IInvokeContextMenuCommand'};
  *((_QWORD *)this + 56) = &CDefView::`vftable'{for `IItemsViewEvents'};
  *((_QWORD *)this + 57) = &CDefView::`vftable'{for `IListControlHost2'};
  *((_QWORD *)this + 58) = &CDefView::`vftable'{for `IListControlHostWithDragSource'};
  *((_QWORD *)this + 59) = &CDefView::`vftable'{for `IListControlHostWithPassThroughDropTarget'};
  *((_QWORD *)this + 60) = &CDefView::`vftable'{for `IDefViewDropTargetHelper'};
  *((_QWORD *)this + 61) = &CDefView::`vftable'{for `IListControlHostWithHoverContextMenu'};
  *((_QWORD *)this + 62) = &CDefView::`vftable'{for `IPrecreatedWindowListener'};
  *((_DWORD *)this + 135) = 1;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 116) = v5;
  *((_QWORD *)this + 117) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 116))(
      *((_QWORD *)this + 116),
      &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
      (char *)this + 936);
  }
  *((_QWORD *)this + 118) = 0LL;
  *((_BYTE *)this + 1124) = 0;
  *((_DWORD *)this + 282) = 0;
  *((_BYTE *)this + 1136) = 0;
  *((_QWORD *)this + 148) = 0LL;
  *((_WORD *)this + 608) = 0;
  *((_DWORD *)this + 310) = 0;
  *((_WORD *)this + 681) = 0;
  *((_QWORD *)this + 176) = 0LL;
  *((_QWORD *)this + 177) = 0LL;
  *((_QWORD *)this + 178) = 0LL;
  *((_WORD *)this + 750) = 0;
  *((_BYTE *)this + 1502) = 0;
  *((_QWORD *)this + 188) = 0LL;
  *((_QWORD *)this + 191) = 0LL;
  *((_QWORD *)this + 192) = 0LL;
  *((_QWORD *)this + 193) = 0LL;
  *((_QWORD *)this + 194) = 0LL;
  *((_QWORD *)this + 195) = 0LL;
  *((_BYTE *)this + 1568) = 0;
  *((_QWORD *)this + 197) = 0LL;
  *((_QWORD *)this + 198) = 0LL;
  *((_QWORD *)this + 199) = 0LL;
  *((_QWORD *)this + 200) = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this + 1608,
    (__int64)"UIItemsView_ViewModeTransition");
  *((_QWORD *)this + 201) = &FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
  *((_QWORD *)this + 243) = 0LL;
  *((_BYTE *)this + 1952) = 0;
  *((_DWORD *)this + 489) = 0;
  *((_BYTE *)this + 1960) = 0;
  *((_OWORD *)this + 123) = 0LL;
  *((_OWORD *)this + 124) = 0LL;
  *((_OWORD *)this + 125) = 0LL;
  *((_QWORD *)this + 246) = 0LL;
  *((_QWORD *)this + 247) = 0LL;
  *((_DWORD *)this + 496) = 0;
  *((_WORD *)this + 994) = 0;
  *((_QWORD *)this + 249) = 0LL;
  *((_QWORD *)this + 250) = 0LL;
  *((_QWORD *)this + 251) = 0LL;
  *((_OWORD *)this + 126) = 0LL;
  *((_OWORD *)this + 127) = 0LL;
  *((_OWORD *)this + 128) = 0LL;
  *((_QWORD *)this + 252) = 0LL;
  *((_QWORD *)this + 253) = 0LL;
  *((_DWORD *)this + 508) = 0;
  *((_WORD *)this + 1018) = 0;
  *((_QWORD *)this + 255) = 0LL;
  *((_QWORD *)this + 256) = 0LL;
  *((_QWORD *)this + 257) = 0LL;
  *((_BYTE *)this + 2064) = 0;
  *((_DWORD *)this + 517) = 0;
  *((_BYTE *)this + 2072) = 0;
  *((_QWORD *)this + 260) = 0LL;
  *((_QWORD *)this + 261) = 0LL;
  *((_BYTE *)this + 2098) = 0;
  *((_DWORD *)this + 525) = 0;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  *((_QWORD *)this + 123) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 138) = 0LL;
  *((_QWORD *)this + 139) = 0LL;
  *((_QWORD *)this + 143) = 0LL;
  *((_QWORD *)this + 144) = 0LL;
  *((_QWORD *)this + 145) = 0LL;
  *((_QWORD *)this + 146) = 0LL;
  *((_QWORD *)this + 147) = 0LL;
  *((_QWORD *)this + 149) = 0LL;
  *((_QWORD *)this + 150) = 0LL;
  *((_QWORD *)this + 153) = 0LL;
  *((_QWORD *)this + 161) = 0LL;
  *((_QWORD *)this + 162) = 0LL;
  *((_QWORD *)this + 164) = 0LL;
  *((_QWORD *)this + 165) = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 179) = 0LL;
  *((_QWORD *)this + 186) = 0LL;
  *((_QWORD *)this + 76) = a3;
  v7 = 0;
  v8 = (_DWORD *)((char *)this + 904);
  do
  {
    *v8 = -1879048193;
    ++v7;
    ++v8;
  }
  while ( v7 < 2 );
  *((_DWORD *)this + 228) = -1879048193;
  *((_DWORD *)this + 229) = -1879048193;
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 249) = 1;
  *((_DWORD *)this + 248) = 1;
  *((_DWORD *)this + 311) = -1;
  if ( !*((_BYTE *)this + 832) )
  {
    v9 = DSA_Create(16, 8);
    *((_QWORD *)this + 105) = v9;
    if ( v9 )
    {
      InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 848));
      *((_BYTE *)this + 832) = 1;
    }
  }
  *((_DWORD *)this + 348) = 0;
  *((_DWORD *)this + 332) = 0;
  *(GUID *)((char *)this + 504) = FOLDERTYPEID_Invalid;
  *((_BYTE *)this + 520) = 0;
  *((_DWORD *)this + 364) = 0;
  *((_DWORD *)this + 380) = 0;
  *((_BYTE *)this + 1376) = 0;
  *((_WORD *)this + 758) = 0;
  *((_DWORD *)this + 517) = RegisterWindowMessageW(L"FILE_EXPLORER_DUI_LISTVIEW_DETACH");
  return this;
}
