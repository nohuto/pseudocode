/*
 * XREFs of ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800D2F6C
 * Callers:
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D2D00 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D2DF0 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18039EDD0 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F340 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18039F3C8 (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolder::GetCommandsFromSite(CCommandFolder *this, struct IUnknown *a2)
{
  unsigned int v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           a2,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
           &ppvOut) < 0 )
    {
      return (unsigned int)CCommandFolder::_EnumFolderCommandsForExplorer(this, a2);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return (unsigned int)CCommandFolder::_EnumFolderCommandsForCFD(this, a2);
    }
  }
  return v2;
}
