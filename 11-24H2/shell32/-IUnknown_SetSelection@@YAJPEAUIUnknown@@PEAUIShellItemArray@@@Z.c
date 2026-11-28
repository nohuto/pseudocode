/*
 * XREFs of ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E344
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18002CE10 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18002E180 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z @ 0x18033F398 (-_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z.c)
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x1804487E4 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMEN.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x180448E80 (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180449088 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_SetSelection(struct IUnknown *a1, struct IShellItemArray *a2)
{
  int v3; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v6 = 0LL;
    v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a1,
           &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
           &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *))(*(_QWORD *)v6 + 24LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v3;
}
