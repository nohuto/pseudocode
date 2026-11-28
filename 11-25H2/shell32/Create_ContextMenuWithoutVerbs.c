/*
 * XREFs of Create_ContextMenuWithoutVerbs @ 0x1805450D0
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18015E300 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x1803807C0 (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetUIObjectOf@LibraryQueryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180465E00 (-GetUIObjectOf@LibraryQueryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPE.c)
 *     ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1804C4778 (-_ShowContextMenu@ConflictItemElement@@AEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z @ 0x180426D48 (--0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Create_ContextMenuWithoutVerbs(struct IUnknown *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // edi
  CContextMenuForwarder *v9; // rax
  CContextMenuForwarder *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  if ( a2 )
  {
    v9 = (CContextMenuForwarder *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      CContextMenuForwarder::CContextMenuForwarder(v9, a1);
      *((_QWORD *)v10 + 17) = a2;
      *(_QWORD *)v10 = &CContextMenuWithoutVerbs::`vftable'{for `IContextMenu3'};
      *((_QWORD *)v10 + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
      *((_QWORD *)v10 + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
      *((_QWORD *)v10 + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
      *((_QWORD *)v10 + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
      *((_QWORD *)v10 + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
      *((_QWORD *)v10 + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
      v8 = (**(__int64 (__fastcall ***)(CContextMenuForwarder *, __int64, _QWORD *))v10)(v10, a3, a4);
      (*(void (__fastcall **)(CContextMenuForwarder *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v8;
}
