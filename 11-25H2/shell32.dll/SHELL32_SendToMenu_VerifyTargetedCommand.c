/*
 * XREFs of SHELL32_SendToMenu_VerifyTargetedCommand
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z
 *     ?CreateWrappedMenu@CSendToMenu@@SAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAPEAV1@@Z
 *     ?ReleaseWrappedMenu@CSendToMenu@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    VerbOnWrappedMenu = CSendToMenu::_FindVerbOnWrappedMenu((HMENU *)v7, a4, &v8);
    if ( v8 )
    {
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
    CSendToMenu::ReleaseWrappedMenu(v7);
  }
  return (unsigned int)VerbOnWrappedMenu;
}
