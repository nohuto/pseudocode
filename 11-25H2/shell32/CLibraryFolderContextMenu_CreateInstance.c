/*
 * XREFs of CLibraryFolderContextMenu_CreateInstance @ 0x1805286D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CContextMenuExtensionImpl@@QEAA@XZ @ 0x180265BD4 (--0CContextMenuExtensionImpl@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryFolderContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CContextMenuExtensionImpl *v6; // rax
  CContextMenuExtensionImpl *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CContextMenuExtensionImpl *)operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x50uLL);
    CContextMenuExtensionImpl::CContextMenuExtensionImpl(v7);
    *(_QWORD *)v7 = &CLibraryFolderContextMenu::`vftable'{for `IContextMenu3'};
    *((_QWORD *)v7 + 1) = &CLibraryFolderContextMenu::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v7 + 2) = &CLibraryFolderContextMenu::`vftable'{for `CObjectWithSite'};
    v5 = ((__int64 (__fastcall *)(CContextMenuExtensionImpl *, __int64, _QWORD *))CLibraryFolderContextMenu::`vftable'{for `IContextMenu3'})(
           v7,
           a2,
           a3);
    (*(void (__fastcall **)(CContextMenuExtensionImpl *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
