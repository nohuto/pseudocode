/*
 * XREFs of ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?SetNavPaneContextMenuOption@@YAJHW4NamespacePinnedFolderWNFData@@0@Z
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SetNavPaneContextMenuExpandToCurrentFolderOption
 *     SetNavPaneContextMenuShowAllFoldersOption
 *     SetNavPaneContextMenuShowLibrariesOption
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 *     ShouldNavPaneContextMenuShowLibrariesOption
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNullSpaceContextMenu::InvokeCommand(IUnknown ***this, struct _CMINVOKECOMMANDINFO *a2)
{
  int updated; // ebx
  __int64 v4; // rcx
  int v5; // r8d
  int v6; // edx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // edx
  int v11; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(ppvOut) = 0;
  updated = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_180655F30, (unsigned int *)&ppvOut);
  if ( updated < 0 )
  {
    return (unsigned int)updated;
  }
  switch ( (_DWORD)ppvOut )
  {
    case 1:
      v11 = ShouldNavPaneContextMenuShowAllFoldersOption();
      updated = SetNavPaneContextMenuShowAllFoldersOption(v11 == 0);
      if ( updated < 0 )
      {
        break;
      }
      v10 = 1;
      goto LABEL_25;
    case 2:
      v9 = ShouldNavPaneContextMenuShowExpandToCurrentFolderOption();
      updated = SetNavPaneContextMenuExpandToCurrentFolderOption(v9 == 0);
      if ( updated < 0 )
      {
        break;
      }
      v10 = 2;
LABEL_25:
      updated = CProperTreeHost::UpdateSettingForMenu(this[2], v10);
      break;
    case 3:
      v8 = ShouldNavPaneContextMenuShowLibrariesOption();
      if ( v8 )
      {
        *((_BYTE *)this[2] + 544) = 1;
      }
      v7 = SetNavPaneContextMenuShowLibrariesOption(v8 == 0);
      goto LABEL_19;
    case 4:
      if ( ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2) )
      {
        *((_BYTE *)this[2] + 544) = 1;
        v4 = 0LL;
      }
      else
      {
        v4 = 1LL;
      }
      v5 = 2;
      v6 = 1;
      goto LABEL_15;
    case 5:
      if ( ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowNetwork, 16, 4, 8) )
      {
        *((_BYTE *)this[2] + 544) = 1;
        v4 = 0LL;
      }
      else
      {
        v4 = 1LL;
      }
      v5 = 8;
      v6 = 4;
LABEL_15:
      v7 = SetNavPaneContextMenuOption(v4, v6, v5);
LABEL_19:
      updated = v7;
      if ( v7 >= 0 )
      {
        CProperTreeHost::UpdateSettingForMenu(this[2], 1);
      }
      break;
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         (IUnknown *)((unsigned __int64)(this[2] + 40) & -(__int64)(this[2] != 0LL)),
         &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
         &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 1LL);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  return (unsigned int)updated;
}
