/*
 * XREFs of ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180101004
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z @ 0x1800B3B78 (-s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@H@Z.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18059A390 (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18006FC2C (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801011F0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1801180DC (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18022430C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::s_CreateFromShellItems(
        LPCITEMIDLIST pidl,
        struct IShellItemArray *a2,
        struct CFileSource **a3)
{
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rdi
  int Instance; // ebx
  LPITEMIDLIST v10; // rax
  volatile signed __int32 *v11; // rsi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  const ITEMIDLIST *v13; // rcx
  void *v14; // rdi
  unsigned int v15; // r14d
  struct IShellItemArrayVtbl *v16; // rax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  void *lpMem; // [rsp+30h] [rbp-10h]
  void *ppv; // [rsp+38h] [rbp-8h] BYREF
  int cpGrow; // [rsp+80h] [rbp+40h] BYREF

  *a3 = 0LL;
  v6 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 0LL;
    *v6 = 1;
    v10 = ILClone(pidl);
    *((_QWORD *)v7 + 1) = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        lpVtbl = a2->lpVtbl;
        cpGrow = 0;
        Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))lpVtbl->GetCount)(a2, &cpGrow);
        v11 = v7;
        if ( Instance >= 0 )
        {
          if ( !cpGrow )
            goto LABEL_28;
          v13 = (const ITEMIDLIST *)*((_QWORD *)v7 + 1);
          ppv = 0LL;
          Instance = SHCreateItemFromIDList(v13, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
          if ( Instance >= 0 )
          {
            lpMem = 0LL;
            Instance = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(cpGrow);
            if ( Instance >= 0 )
            {
              v14 = lpMem;
              v15 = 0;
              while ( v15 < cpGrow )
              {
                v16 = a2->lpVtbl;
                punk = 0LL;
                Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))v16->GetItemAt)(
                             a2,
                             v15,
                             &punk);
                if ( Instance >= 0 )
                {
                  ppidl = 0LL;
                  Instance = SHGetIDListFromObject(punk, &ppidl);
                  if ( Instance >= 0 )
                  {
                    Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                 (HDPA *)v14,
                                 ppidl);
                    if ( Instance < 0 )
                      ILFree(ppidl);
                  }
                  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                }
                ++v15;
                if ( Instance < 0 )
                  goto LABEL_26;
              }
              if ( *(_QWORD *)v14 && **(int **)v14 > 0 )
              {
                *((_QWORD *)v11 + 2) = v14;
                _InterlockedIncrement((volatile signed __int32 *)v14 + 2);
                v14 = lpMem;
              }
LABEL_26:
              CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v14);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            if ( Instance >= 0 )
            {
LABEL_28:
              _InterlockedIncrement(v11);
              *a3 = (struct CFileSource *)v11;
            }
          }
        }
        goto LABEL_7;
      }
      _InterlockedIncrement(v7);
      *a3 = (struct CFileSource *)v7;
      Instance = 0;
    }
    else
    {
      Instance = -2147024882;
    }
    v11 = v7;
LABEL_7:
    CFileSource::Release((CFileSource *)v11);
    return (unsigned int)Instance;
  }
  return (unsigned int)-2147024882;
}
