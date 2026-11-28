/*
 * XREFs of SHELL32_SendToMenu_VerifyTargetedCommand @ 0x1800C5240
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z @ 0x1800C52B4 (-CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICT.c)
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800C53C4 (-_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ @ 0x1800C5554 (-ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHELL32_SendToMenu_VerifyTargetedCommand(
        IUnknown *a1,
        struct IDataObject *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a3,
        const unsigned __int16 *a4)
{
  int VerbOnWrappedMenu; // ebx
  CSendToMenu *v7; // [rsp+20h] [rbp-18h] BYREF
  struct IShellItem *v8; // [rsp+28h] [rbp-10h] BYREF

  v7 = 0LL;
  VerbOnWrappedMenu = CSendToMenu::CreateWrappedMenu(a1, a2, a3, &v7);
  if ( VerbOnWrappedMenu >= 0 )
  {
    v8 = 0LL;
    VerbOnWrappedMenu = CSendToMenu::_FindVerbOnWrappedMenu(v7, a4, &v8);
    if ( v8 )
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    CSendToMenu::ReleaseWrappedMenu(v7);
  }
  return (unsigned int)VerbOnWrappedMenu;
}
