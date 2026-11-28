/*
 * XREFs of ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x1800BE854
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x18005EA18 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1800BE554 (-_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x1800BE660 (-_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x180360C24 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x180454EB0 (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x1804550B8 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsRightSideCommand(const struct _GUID *a1)
{
  unsigned int v1; // edx
  int i; // r8d
  __int64 v3; // rax

  v1 = 0;
  for ( i = 0; !i; i = 1 )
  {
    v3 = UICID_ViewControl - *(_QWORD *)&a1->Data1;
    if ( UICID_ViewControl == *(_QWORD *)&a1->Data1 )
      v3 = *(&UICID_ViewControl + 1) - *(_QWORD *)a1->Data4;
    if ( !v3 )
      return 1;
  }
  return v1;
}
