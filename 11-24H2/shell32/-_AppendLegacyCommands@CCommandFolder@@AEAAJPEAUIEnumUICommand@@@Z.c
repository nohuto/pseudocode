/*
 * XREFs of ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x18012EC64
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18012EE58 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F340 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x18039F554 (-_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z.c)
 * Callees:
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18012ED04 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x18039E0C0 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandFolder::_AppendLegacyCommands(CCommandFolder *this, struct IEnumUICommand *a2)
{
  int appended; // ebx
  struct IEnumExplorerCommand *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( (**(int (__fastcall ***)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **))a2)(
         a2,
         &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
         &v6) >= 0
    || (appended = CEnumExplorerCommandOnEnumUICommand::CreateInstance(a2, &v6), appended >= 0) )
  {
    appended = CCommandFolder::_AppendCommands(this, v6);
  }
  if ( v6 )
    ((void (__fastcall *)(struct IEnumExplorerCommand *))v6->lpVtbl->Release)(v6);
  return (unsigned int)appended;
}
