/*
 * XREFs of ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AEAAJXZ
 * Callees:
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ
 *     ?_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_EnsureExplorerBrowser@CLibraryPropHandler@@AEAAJXZ
 *     ?_FillTemplateComboBox@CLibraryPropHandler@@AEAAXXZ
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ
 *     ?_IsShared@CLibraryPropHandler@@AEAAHXZ
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?v_EnableDefaultPublicSaveButton@CLibraryPropHandler@@EEAAXH@Z
 *     ?v_EnableDefaultSaveButton@CLibraryPropHandler@@EEAAXH@Z
 *     ?v_EnableRemoveLocationButton@CLibraryPropHandler@@EEAAXH@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsInUsersLibrariesFolder
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 */

__int64 __fastcall CLibraryPropHandler::_OnInit(CLibraryPropHandler *this)
{
  HWND DlgItem; // rax
  BOOL v3; // ebx
  HWND v4; // rax
  BOOL v5; // ebx
  HWND v6; // rax
  HRESULT v7; // ebx
  _BOOL8 v8; // rbx
  HWND v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // ebx
  HWND v12; // rax
  HWND v13; // rax
  WPARAM v14; // rbx
  HWND v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v18; // [rsp+28h] [rbp-E0h] BYREF
  int v19; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR Buffer[264]; // [rsp+38h] [rbp-D0h] BYREF

  CLibraryPropHandler::v_EnableDefaultSaveButton((HWND *)this, 0);
  CLibraryPropHandler::v_EnableDefaultPublicSaveButton((HWND *)this, 0);
  CLibraryPropHandler::v_EnableRemoveLocationButton((HWND *)this, 0);
  DlgItem = GetDlgItem(*((HWND *)this + 53), 34663);
  EnableWindow(DlgItem, 0);
  v3 = _((_QWORD *)this + 56, &GUID_NULL);
  v4 = GetDlgItem(*((HWND *)this + 53), 34666);
  EnableWindow(v4, !v3);
  v5 = _((_QWORD *)this + 56, &GUID_NULL);
  v6 = GetDlgItem(*((HWND *)this + 53), 34667);
  EnableWindow(v6, v5);
  CLibraryPropHandler::_InitDlgIconAndPath(this);
  PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(
    (CLibraryPropHandler *)((char *)this + 1008),
    *((HWND *)this + 53));
  v7 = CLibraryPropHandler::_EnsureExplorerBrowser(this);
  if ( v7 >= 0 )
  {
    v7 = CManageLibraryLocationBase::_PopulateLocationExplorer(this);
    if ( v7 >= 0 )
    {
      CLibraryPropHandler::_FillTemplateComboBox((HWND *)this);
      if ( IsInUsersLibrariesFolder(*((struct IShellItem **)this + 41)) )
      {
        v8 = (unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() == 0;
        v9 = GetDlgItem(*((HWND *)this + 53), 34662);
        EnableWindow(v9, v8);
        v10 = *((_QWORD *)this + 40);
        v19 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 88LL))(v10, &v19);
        if ( v7 < 0 )
        {
          return (unsigned int)v7;
        }
        v11 = v19 & 1;
        v12 = GetDlgItem(*((HWND *)this + 53), 34662);
        SendMessageW(v12, 0xF1u, v11, 0LL);
      }
      else
      {
        v13 = GetDlgItem(*((HWND *)this + 53), 34662);
        EnableWindow(v13, 0);
      }
      v14 = (unsigned int)CLibraryPropHandler::_IsShared(this) != 0;
      v15 = GetDlgItem(*((HWND *)this + 53), 34663);
      SendMessageW(v15, 0xF1u, v14, 0LL);
      v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 40);
      v18 = 0LL;
      v7 = (**v16)(v16, &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9, &v18);
      if ( v7 >= 0 )
      {
        v19 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 40LL))(v18, &v19);
        if ( v7 >= 0 )
        {
          if ( v19 )
          {
            if ( (unsigned int)(LoadStringW(g_hinst, 0x875Cu, Buffer, 260) - 1) > 0x103 )
            {
              v7 = -2147024774;
            }
            else
            {
              v7 = 0;
              SetDlgItemTextW(*((HWND *)this + 53), 34661, Buffer);
            }
          }
          else
          {
            CLibraryPropHandler::_CalculateSize(this);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      CManageLibraryLocationBase::_ConnectShellView(this);
    }
  }
  return (unsigned int)v7;
}
