/*
 * XREFs of ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x180428E00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A6F90 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x1802E2DE4 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18042AA68 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z @ 0x18042B848 (-_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::OnStateChange(CScopeDialog *this, struct IShellView *a2, int a3)
{
  HRESULT TreeItem; // ebx
  struct IShellViewVtbl *lpVtbl; // rax
  int v6; // eax
  HWND v7; // rax
  __int64 v8; // rcx
  struct ICompositionProcessor *v9; // rdx
  HWND DlgItem; // rax
  struct IShellItem *v12; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *ppvItem; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-10h] BYREF

  TreeItem = 0;
  if ( a3 == 2 )
  {
    lpVtbl = a2->lpVtbl;
    v16 = 0LL;
    TreeItem = ((__int64 (__fastcall *)(struct IShellView *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                 a2,
                 &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                 &v16);
    if ( TreeItem >= 0 )
    {
      v18 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v16 + 248LL))(
             v16,
             0xFFFFFFFFLL,
             &v18);
      TreeItem = v6;
      if ( v6 )
      {
        if ( v6 >= 0 )
        {
          DlgItem = GetDlgItem(*((HWND *)this + 3), 264);
          EnableWindow(DlgItem, 0);
        }
      }
      else
      {
        v7 = GetDlgItem(*((HWND *)this + 3), 264);
        EnableWindow(v7, 1);
        v15 = 0LL;
        TreeItem = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v16 + 48LL))(v16, v18, &v15);
        if ( TreeItem >= 0 )
        {
          v8 = *((_QWORD *)this + 12);
          pidl = 0LL;
          TreeItem = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)v8 + 112LL))(
                       v8,
                       v15,
                       &pidl);
          if ( TreeItem >= 0 )
          {
            ppv = 0LL;
            TreeItem = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( TreeItem >= 0 )
            {
              ppvItem = 0LL;
              TreeItem = SHCreateItemWithParent(
                           pidl,
                           0LL,
                           v15,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&ppvItem);
              if ( TreeItem >= 0 )
              {
                LODWORD(v12) = 0;
                TreeItem = IsAutoList(ppvItem, v9, (int *)&v12);
                if ( TreeItem >= 0 )
                {
                  if ( !(_DWORD)v12 || IsLibrary(ppvItem) || (*((_BYTE *)this + 64) & 2) != 0 )
                  {
                    CScopeDialog::_MakeItemVisible(
                      (CScopeDialog *)((char *)this - 24),
                      ppvItem,
                      (struct IShellItem *)ppv);
                  }
                  else
                  {
                    v12 = 0LL;
                    TreeItem = CScopeDialog::_FindTreeItem((CScopeDialog *)((char *)this - 24), ppvItem, &v12);
                    if ( TreeItem >= 0 )
                    {
                      CScopeDialog::_MakeItemVisible(
                        (CScopeDialog *)((char *)this - 24),
                        v12,
                        *((struct IShellItem **)this + 20));
                      ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
                    }
                  }
                }
                ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            ILFree((LPITEMIDLIST)pidl);
          }
          ILFree((LPITEMIDLIST)v15);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  return (unsigned int)TreeItem;
}
