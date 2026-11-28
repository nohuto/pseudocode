/*
 * XREFs of ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x18042C4AC
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x18042A39C (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180428350 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18042AA68 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x18042C264 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x18042CBC8 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_RemoveSelectedBasketItem(CScopeDialog *this)
{
  int updated; // ebx
  HWND DlgItem; // rax
  __int64 v4; // rcx
  HWND v5; // rax
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v10; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST pidlParent; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+58h] [rbp-18h] BYREF
  int v13; // [rsp+5Ch] [rbp-14h] BYREF

  v9 = 0LL;
  updated = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 7) + 136LL))(
              *((_QWORD *)this + 7),
              &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              &v9);
  if ( updated >= 0 )
  {
    v12 = 0;
    updated = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v9 + 248LL))(
                v9,
                0xFFFFFFFFLL,
                &v12);
    if ( !updated )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 264);
      EnableWindow(DlgItem, 1);
      SetFocus(*((HWND *)this + 9));
      pidl = 0LL;
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v9 + 48LL))(v9, v12, &pidl);
      if ( updated >= 0 )
      {
        v4 = *((_QWORD *)this + 15);
        pidlParent = 0LL;
        updated = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)v4 + 112LL))(
                    v4,
                    pidl,
                    &pidlParent);
        if ( updated >= 0 )
        {
          ppvItem = 0LL;
          updated = SHCreateItemWithParent(
                      pidlParent,
                      0LL,
                      pidl,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&ppvItem);
          if ( updated >= 0 )
          {
            v10 = 0LL;
            if ( (int)CScopeDialog::_FindTreeItem(this, ppvItem, &v10) >= 0
              && (updated = CScopeDialog::OnBeforeStateImageChange((CScopeDialog *)((char *)this + 8), v10),
                  ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10),
                  updated >= 0)
              || (v13 = 0, updated = CScopeDialog::_RemoveItemFromDataObjectsAndBasket(this, ppvItem, &v13),
                           updated >= 0)
              && (updated = CScopeDialog::_UpdateScopeEnumAndBasket(this, v13), updated >= 0) )
            {
              v5 = GetDlgItem(*((HWND *)this + 6), 264);
              EnableWindow(v5, 0);
            }
            ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
          }
          ILFree((LPITEMIDLIST)pidlParent);
        }
        ILFree((LPITEMIDLIST)pidl);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)updated;
}
