/*
 * XREFs of ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18014C34C
 * Callers:
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800BF9A0 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18014C1E0 (-GetDetailsOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1801AAD90 (-MapColumnToSCID@CMergedFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F228 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F2AC (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x18014C460 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_GetFolder2(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMID_CHILD **a3,
        struct IShellFolder2 **a4)
{
  signed int v7; // ebx
  struct IShellFolder *v9; // rax
  struct IShellFolder *v10; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    v7 = CMergedFolder::_NamespaceForItem(this, a2, 4096, 4096, &v10, a3, 0LL, 0);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder2 **))v10->lpVtbl->QueryInterface)(
             v10,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             a4);
      if ( v7 < 0 )
      {
        if ( a3 )
        {
          ILFree((LPITEMIDLIST)*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  else
  {
    if ( (int)CMergedFolder::_FindNamespace(
                this,
                0x1000u,
                0x1000u,
                (unsigned int)a4,
                (struct CMergedFldrNamespace **)&v10) < 0 )
    {
      v9 = (struct IShellFolder *)CMergedFolder::_Namespace(this, 0);
      v7 = v9 == 0LL ? 0x80004005 : 0;
      if ( !v9 )
        return (unsigned int)v7;
    }
    else
    {
      v9 = v10;
    }
    return (*(unsigned int (__fastcall **)(struct IShellFolderVtbl *, GUID *, struct IShellFolder2 **))v9->lpVtbl->QueryInterface)(
             v9->lpVtbl,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             a4);
  }
  return (unsigned int)v7;
}
