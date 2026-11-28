/*
 * XREFs of ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F340
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800D2F6C (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x18012EC64 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18012EE58 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x180196B50 (LegacyEnumSpecialTasksByType.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F0C8 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolder::_EnumFolderCommandsForCFD(CCommandFolder *this, IUnknown *punk)
{
  struct IEnumUICommand *v5; // [rsp+20h] [rbp-18h] BYREF

  CCommandFolder::_AppendOrganizeCommand(this, punk);
  v5 = 0LL;
  if ( (int)LegacyEnumSpecialTasksByType(7, (void **)&v5) >= 0 )
  {
    CCommandFolder::_AppendLegacyCommands(this, v5);
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CCommandFolder::_AppendRightSideCommands(this, punk);
  return 0LL;
}
