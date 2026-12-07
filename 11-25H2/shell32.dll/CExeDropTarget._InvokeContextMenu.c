/*
 * XREFs of ?_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CExeDropTarget::_InvokeContextMenu(
        CExeDropTarget *this,
        struct IContextMenu *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int inited; // ebx
  HMENU PopupMenu; // rdi
  CExeDropTarget *v9; // rcx
  UINT MenuDefaultItem; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-B8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v13; // [rsp+50h] [rbp-A8h] BYREF

  inited = -2147024882;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    hMem = 0LL;
    memset_0(&v13, 0, sizeof(v13));
    inited = CExeDropTarget::_InitICIX(v9, a3, a4, &v13, &hMem);
    if ( inited >= 0 )
    {
      inited = ((__int64 (__fastcall *)(struct IContextMenu *, HMENU, _QWORD, __int64, int, int))a2->lpVtbl->QueryContextMenu)(
                 a2,
                 PopupMenu,
                 0LL,
                 1LL,
                 0x7FFF,
                 1);
      if ( inited >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem == -1 )
        {
          v13.lpVerb = (LPCSTR)1;
        }
        else
        {
          v13.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
        }
        inited = ((__int64 (__fastcall *)(struct IContextMenu *, struct _CMINVOKECOMMANDINFOEX *))a2->lpVtbl->InvokeCommand)(
                   a2,
                   &v13);
      }
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)inited;
}
