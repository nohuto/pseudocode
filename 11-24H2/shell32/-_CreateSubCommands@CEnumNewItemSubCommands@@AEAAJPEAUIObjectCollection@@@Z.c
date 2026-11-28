/*
 * XREFs of ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z @ 0x18001E148
 * Callers:
 *     ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ @ 0x18002778C (-_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?_CreateAndInitializeNewMenu@CEnumNewItemSubCommands@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001E33C (-_CreateAndInitializeNewMenu@CEnumNewItemSubCommands@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z @ 0x18001E410 (-HandleMenuMsg2@CNewMenu@@UEAAJI_K_JPEA_J@Z.c)
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18001E450 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x18001E9D8 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMe.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumNewItemSubCommands::_CreateSubCommands(IUnknown **this, struct _GUID *a2)
{
  signed int SubCommandsFromHMENU; // ebx
  HMENU PopupMenu; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v7; // eax
  ULONG (__stdcall *AddRef)(IUnknown *); // rax
  int v9; // eax
  CEnumNewItemSubCommands *v10; // rcx
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+2Fh] BYREF

  punk = 0LL;
  SubCommandsFromHMENU = CEnumNewItemSubCommands::_CreateAndInitializeNewMenu(
                           (CEnumNewItemSubCommands *)this,
                           a2,
                           (void **)&punk);
  if ( SubCommandsFromHMENU >= 0 )
  {
    IUnknown_SetSite(punk, this[1]);
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu || (SubCommandsFromHMENU = ResultFromKnownLastError(), SubCommandsFromHMENU >= 0) )
    {
      QueryInterface = punk->lpVtbl[1].QueryInterface;
      v7 = (char *)QueryInterface == (char *)CNewMenu::QueryContextMenu
         ? CNewMenu::QueryContextMenu((CNewMenu *)punk, PopupMenu, 0, 1u, 0x7FFFu, 0)
         : ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, _DWORD))QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             0);
      SubCommandsFromHMENU = v7;
      if ( v7 >= 0 )
      {
        mii.cbSize = 80;
        mii.fMask = 4;
        memset_0(&mii.fType, 0, 0x48uLL);
        if ( GetMenuItemInfoW(PopupMenu, 0, 1024, &mii)
          || (SubCommandsFromHMENU = ResultFromKnownLastError(), SubCommandsFromHMENU >= 0) )
        {
          v14 = 0LL;
          AddRef = punk->lpVtbl[2].AddRef;
          v9 = (char *)AddRef == (char *)CNewMenu::HandleMenuMsg2
             ? CNewMenu::HandleMenuMsg2((CNewMenu *)punk, 0x117u, (unsigned __int64)mii.hSubMenu, 0LL, &v14)
             : ((__int64 (__fastcall *)(IUnknown *, __int64, HMENU, _QWORD, __int64 *))AddRef)(
                 punk,
                 279LL,
                 mii.hSubMenu,
                 0LL,
                 &v14);
          SubCommandsFromHMENU = v9;
          if ( v9 >= 0 )
            SubCommandsFromHMENU = CEnumNewItemSubCommands::_CreateSubCommandsFromHMENU(
                                     v10,
                                     (struct IObjectCollection *)a2,
                                     (struct IContextMenu3 *)punk,
                                     mii.hSubMenu);
        }
      }
    }
    IUnknown_SetSite(punk, 0LL);
    if ( PopupMenu )
      DestroyMenu(PopupMenu);
  }
  if ( punk )
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)SubCommandsFromHMENU;
}
