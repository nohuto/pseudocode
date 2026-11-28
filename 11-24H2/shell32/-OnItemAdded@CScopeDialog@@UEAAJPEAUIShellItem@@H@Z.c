/*
 * XREFs of ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x180428A10
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Search @ 0x1801413EC (DPA_Search.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A6F90 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18042AA68 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042B6D4 (-_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILIsEqualByAlias @ 0x180532664 (ILIsEqualByAlias.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::OnItemAdded(CScopeDialog *this, IUnknown *a2, int a3)
{
  unsigned int v5; // r12d
  CScopeDialog *v7; // rcx
  HRESULT TreeItem; // ebx
  unsigned int v9; // r15d
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  HRESULT v16; // eax
  struct _DPA *v17; // rcx
  int v19; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0;
  ppidl = 0LL;
  TreeItem = SHGetIDListFromObject(a2, &ppidl);
  if ( TreeItem >= 0 )
  {
    v9 = 1;
    v10 = 1;
    if ( !a3 )
    {
      if ( *((_QWORD *)this + 18) )
      {
        v7 = (CScopeDialog *)*((_QWORD *)this + 17);
        if ( v7 )
        {
          v24 = 0;
          TreeItem = (*(__int64 (__fastcall **)(CScopeDialog *, unsigned int *))(*(_QWORD *)v7 + 24LL))(v7, &v24);
          if ( TreeItem )
          {
LABEL_21:
            if ( TreeItem < 0 )
              goto LABEL_22;
          }
          else
          {
            while ( v10 )
            {
              if ( v5 < v24 )
              {
                v11 = *((_QWORD *)this + 17);
                v23 = 0LL;
                TreeItem = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                             v11,
                             v5,
                             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                             &v23);
                if ( !TreeItem )
                {
                  punk = 0LL;
                  TreeItem = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v23 + 120LL))(
                               v23,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               &punk);
                  if ( TreeItem >= 0 )
                  {
                    pidl = 0LL;
                    TreeItem = SHGetIDListFromObject(punk, &pidl);
                    if ( TreeItem >= 0 )
                    {
                      if ( ILIsEqual(ppidl, pidl) || (unsigned int)ILIsEqualByAlias(ppidl, pidl) )
                      {
                        v10 = 0;
                        v19 = 0;
                        TreeItem = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 32LL))(v23, &v19);
                        if ( TreeItem >= 0 )
                        {
                          v12 = 4LL;
                          if ( v19 == 1 )
                            v12 = 2LL;
                          TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**((_QWORD **)this + 7)
                                                                                            + 120LL))(
                                       *((_QWORD *)this + 7),
                                       a2,
                                       v12);
                        }
                      }
                      ILFree(pidl);
                    }
                    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                }
                ++v5;
                if ( !TreeItem )
                  continue;
              }
              goto LABEL_21;
            }
          }
          if ( !v10 )
            goto LABEL_44;
        }
      }
    }
    if ( (*((_BYTE *)this + 80) & 2) == 0
      && (CScopeDialog::_IsNetworkFolder(v7, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl)
       || (*((_BYTE *)this + 80) & 0x10) != 0 && IsLibrary((struct IShellItem *)a2)) )
    {
      TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
                   *((_QWORD *)this + 7),
                   a2,
                   0LL);
      v10 = 0;
      if ( TreeItem < 0 )
        goto LABEL_44;
    }
    if ( !a3 )
    {
      if ( !v10 )
        goto LABEL_44;
      v17 = (struct _DPA *)*((_QWORD *)this + 19);
      if ( v17 && *(_DWORD *)v17 && DPA_Search(v17, ppidl, 0, (PFNDACOMPARE)CompareIDListCallback, 0LL, 0) != -1 )
      {
        punk = 0LL;
        TreeItem = CScopeDialog::_FindTreeItem(
                     (CScopeDialog *)((char *)this - 8),
                     (struct IShellItem *)a2,
                     (struct IShellItem **)&punk);
        if ( TreeItem < 0 )
          goto LABEL_44;
        v16 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**((_QWORD **)this + 7) + 120LL))(
                *((_QWORD *)this + 7),
                punk,
                2LL);
        goto LABEL_28;
      }
LABEL_23:
      v13 = *((_QWORD *)this + 7);
      punk = 0LL;
      v14 = (*(__int64 (__fastcall **)(__int64, IUnknown *, __int64, IUnknown **))(*(_QWORD *)v13 + 144LL))(
              v13,
              a2,
              4LL,
              &punk);
      v15 = *((_QWORD *)this + 7);
      if ( v14 < 0 )
      {
        TreeItem = (*(__int64 (__fastcall **)(__int64, IUnknown *, __int64))(*(_QWORD *)v15 + 120LL))(v15, a2, 1LL);
        goto LABEL_44;
      }
      v19 = 0;
      TreeItem = (*(__int64 (__fastcall **)(__int64, IUnknown *, int *))(*(_QWORD *)v15 + 112LL))(v15, punk, &v19);
      if ( TreeItem < 0 )
        goto LABEL_29;
      if ( v19 > 0 )
        v9 = dword_18068FF48[v19 - 1];
      v16 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
              *((_QWORD *)this + 7),
              a2,
              v9);
LABEL_28:
      TreeItem = v16;
LABEL_29:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_44;
    }
LABEL_22:
    if ( !v10 )
    {
LABEL_44:
      ILFree(ppidl);
      return (unsigned int)TreeItem;
    }
    goto LABEL_23;
  }
  return (unsigned int)TreeItem;
}
