/*
 * XREFs of ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800688D4
 * Callers:
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18006A3DC (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18008E150 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180191E58 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802AA978 (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802E4380 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     _CListViewHost::_EnsureRealizedBatch_::_1_::dtor$0 @ 0x1805E8230 (_CListViewHost--_EnsureRealizedBatch_--_1_--dtor$0.c)
 *     _CDefView::OnBackgroundContextMenu_::_1_::dtor$0 @ 0x1805E8A7C (_CDefView--OnBackgroundContextMenu_--_1_--dtor$0.c)
 *     _CDefFolderMenu::QueryContextMenu_::_1_::dtor$2 @ 0x1805E8AA0 (_CDefFolderMenu--QueryContextMenu_--_1_--dtor$2.c)
 *     _CDefView::CreateViewWindow3_::_1_::dtor$0 @ 0x1805E8C6B (_CDefView--CreateViewWindow3_--_1_--dtor$0.c)
 *     _CDefView::_OnCommand_::_1_::dtor$2 @ 0x1805EB341 (_CDefView--_OnCommand_--_1_--dtor$2.c)
 *     __CreateOpenWithSimpleTaskItem_::_1_::dtor$0 @ 0x1805EE346 (__CreateOpenWithSimpleTaskItem_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(this);
}
