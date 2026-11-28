/*
 * XREFs of ??1CAutoWaitCursor@@QEAA@XZ @ 0x180145264
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004BE40 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18014503C (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18018B168 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802AC12C (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802EA140 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     _CDefView::CreateViewWindow3_::_1_::dtor$0 @ 0x1805FDC52 (_CDefView--CreateViewWindow3_--_1_--dtor$0.c)
 *     _CDefView::OnBackgroundContextMenu_::_1_::dtor$0 @ 0x1805FE8E8 (_CDefView--OnBackgroundContextMenu_--_1_--dtor$0.c)
 *     _CDefFolderMenu::QueryContextMenu_::_1_::dtor$2 @ 0x1805FE922 (_CDefFolderMenu--QueryContextMenu_--_1_--dtor$2.c)
 *     _CListViewHost::_EnsureRealizedBatch_::_1_::dtor$0 @ 0x1806015C9 (_CListViewHost--_EnsureRealizedBatch_--_1_--dtor$0.c)
 *     _CDefView::_OnCommand_::_1_::dtor$2 @ 0x180601C9F (_CDefView--_OnCommand_--_1_--dtor$2.c)
 *     __CreateOpenWithSimpleTaskItem_::_1_::dtor$0 @ 0x180604D2B (__CreateOpenWithSimpleTaskItem_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAutoWaitCursor::~CAutoWaitCursor(HCURSOR *this)
{
  HCURSOR v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    (*(void (__fastcall **)(HCURSOR, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, 0LL);
  }
  else
  {
    SetCursor(this[1]);
    this[1] = 0LL;
  }
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CSafeServiceSite **)this);
}
