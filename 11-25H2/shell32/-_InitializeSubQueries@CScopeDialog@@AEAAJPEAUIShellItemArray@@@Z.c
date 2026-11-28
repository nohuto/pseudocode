/*
 * XREFs of ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z @ 0x180433A1C
 * Callers:
 *     ?SetSubQueries@CScopeDialog@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804317E0 (-SetSubQueries@CScopeDialog@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180126AB4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z @ 0x1802807FC (-DestroyCallback@-$CDPA@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_InitializeSubQueries(struct _DPA **this, struct IShellItemArray *a2)
{
  HDPA *v2; // r14
  int appended; // ebx
  unsigned int v5; // eax
  unsigned int v6; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-10h] BYREF

  v2 = this + 20;
  CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback(this + 20);
  v11 = 0;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v2, 5) )
  {
    appended = 0;
    if ( a2 )
    {
      appended = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v11);
      if ( appended >= 0 )
      {
        v5 = v11;
        if ( v11 )
        {
          v6 = 0;
          while ( v6 < v5 )
          {
            lpVtbl = a2->lpVtbl;
            punk = 0LL;
            appended = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))lpVtbl->GetItemAt)(
                         a2,
                         v6,
                         &punk);
            if ( appended >= 0 )
            {
              ppidl = 0LL;
              appended = SHGetIDListFromObject(punk, &ppidl);
              if ( appended >= 0 )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             v2,
                             ppidl);
                if ( appended < 0 )
                  ILFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
            ++v6;
            if ( appended < 0 )
              break;
            v5 = v11;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
