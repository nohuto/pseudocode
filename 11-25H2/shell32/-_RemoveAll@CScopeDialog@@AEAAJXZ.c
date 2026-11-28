/*
 * XREFs of ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x180434480
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x18043281C (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1804307D0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180432EE8 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1804346E4 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x180434CFC (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x180435048 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_RemoveAll(CScopeDialog *this)
{
  int updated; // ebx
  HWND DlgItem; // rax
  HWND v4; // rax
  HWND v5; // rax
  unsigned int v6; // esi
  __int64 v7; // rcx
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST pidlParent; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+58h] [rbp-18h] BYREF
  int v15; // [rsp+5Ch] [rbp-14h] BYREF

  v11 = 0LL;
  updated = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 7) + 136LL))(
              *((_QWORD *)this + 7),
              &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              &v11);
  if ( updated >= 0 )
  {
    v14 = 0;
    updated = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v11 + 56LL))(v11, 2LL, &v14);
    if ( updated >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 264);
      EnableWindow(DlgItem, 0);
      v4 = GetDlgItem(*((HWND *)this + 6), 265);
      EnableWindow(v4, 0);
      v5 = GetDlgItem(*((HWND *)this + 6), 264);
      EnableWindow(v5, 0);
      SetFocus(*((HWND *)this + 9));
      v6 = v14;
      while ( (--v6 & 0x80000000) == 0 )
      {
        pidl = 0LL;
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v11 + 48LL))(v11, v6, &pidl);
        if ( updated >= 0 )
        {
          v7 = *((_QWORD *)this + 15);
          pidlParent = 0LL;
          updated = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)v7 + 112LL))(
                      v7,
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
              v12 = 0LL;
              if ( (int)CScopeDialog::_FindTreeItem(this, ppvItem, &v12) < 0
                || (updated = CScopeDialog::OnBeforeStateImageChange((CScopeDialog *)((char *)this + 8), v12),
                    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12),
                    updated < 0) )
              {
                v15 = 0;
                updated = CScopeDialog::_RemoveItemFromDataObjectsAndBasket(this, ppvItem, &v15);
                if ( updated >= 0 )
                  updated = CScopeDialog::_UpdateScopeEnumAndBasket(this, 0);
              }
              ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
            }
            ILFree((LPITEMIDLIST)pidlParent);
          }
          ILFree((LPITEMIDLIST)pidl);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( updated >= 0 )
      CScopeDialog::_UpdateBasket(this);
  }
  return (unsigned int)updated;
}
