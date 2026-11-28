/*
 * XREFs of ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803E8C24
 * Callers:
 *     ?_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ @ 0x1803E8EE0 (-_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?Release@?$CTSmartObj@PEAUHMENU__@@V?$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ @ 0x1801B53AC (-Release@-$CTSmartObj@PEAUHMENU__@@V-$CAutoHandle_Policy@PEAUHMENU__@@@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1803E8D6C (-_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CEnumExplorerCommandOverIContextMenu::_CreateSubCommands(
        CEnumExplorerCommandOverIContextMenu *this,
        struct IObjectCollection *a2)
{
  HMENU *v3; // rdi
  HMENU PopupMenu; // rbx
  int result; // eax
  __int64 v7; // rcx
  CEnumExplorerCommandOverIContextMenu *v8; // rcx
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-78h] BYREF
  __int64 v10; // [rsp+90h] [rbp-28h] BYREF

  v3 = (HMENU *)((char *)this + 56);
  PopupMenu = CreatePopupMenu();
  CTSmartObj<HMENU__ *,CAutoHandle_Policy<HMENU__ *>>::Release(v3);
  *v3 = PopupMenu;
  if ( PopupMenu || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, __int64, int, int))(**((_QWORD **)this + 6) + 24LL))(
               *((_QWORD *)this + 6),
               *v3,
               0LL,
               1LL,
               0x7FFF,
               256);
    if ( result >= 0 )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      if ( GetMenuItemInfoW(*v3, 0, 1024, &mii) || (result = ResultFromKnownLastError(), result >= 0) )
      {
        v7 = *((_QWORD *)this + 6);
        v10 = 0LL;
        result = (*(__int64 (__fastcall **)(__int64, __int64, HMENU, _QWORD, __int64 *))(*(_QWORD *)v7 + 56LL))(
                   v7,
                   279LL,
                   mii.hSubMenu,
                   0LL,
                   &v10);
        if ( result >= 0 )
          return CEnumExplorerCommandOverIContextMenu::_CreateSubCommandsFromHMENU(
                   v8,
                   a2,
                   *((struct IContextMenu3 **)this + 6),
                   mii.hSubMenu);
      }
    }
  }
  return result;
}
