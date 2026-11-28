/*
 * XREFs of COpenSearchContextMenu_CreateInstance @ 0x1805262F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CContextMenuExtensionImpl@@QEAA@XZ @ 0x180265BD4 (--0CContextMenuExtensionImpl@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenSearchContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CContextMenuExtensionImpl *v5; // rax
  CContextMenuExtensionImpl *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (CContextMenuExtensionImpl *)operator new(0x60uLL);
  v6 = v5;
  if ( v5 )
  {
    CContextMenuExtensionImpl::CContextMenuExtensionImpl(v5);
    *(_QWORD *)v6 = &COpenSearchContextMenu::`vftable'{for `IContextMenu3'};
    *((_QWORD *)v6 + 1) = &COpenSearchContextMenu::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v6 + 2) = &COpenSearchContextMenu::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 8) = 0LL;
    *((_QWORD *)v6 + 9) = 0LL;
    *((_DWORD *)v6 + 20) = 0;
    *((_DWORD *)v6 + 21) = 0;
    *((_DWORD *)v6 + 22) = 0;
    v7 = ((__int64 (__fastcall *)(CContextMenuExtensionImpl *, __int64, _QWORD *))COpenSearchContextMenu::`vftable'{for `IContextMenu3'})(
           v6,
           a2,
           a3);
    (*(void (__fastcall **)(CContextMenuExtensionImpl *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
