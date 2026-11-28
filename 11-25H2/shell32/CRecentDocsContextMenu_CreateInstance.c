/*
 * XREFs of CRecentDocsContextMenu_CreateInstance @ 0x1804236E0
 * Callers:
 *     SHELL32_CRecentDocsContextMenu_CreateInstance @ 0x18030AB60 (SHELL32_CRecentDocsContextMenu_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuExtensionImpl@@QEAA@XZ @ 0x180265BD4 (--0CContextMenuExtensionImpl@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecentDocsContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    CContextMenuExtensionImpl::CContextMenuExtensionImpl((CContextMenuExtensionImpl *)v6);
    *v7 = &CRecentDocsContextMenu::`vftable'{for `IContextMenu3'};
    v7[1] = &CContextMenuExtensionImpl::`vftable'{for `IShellExtInit'};
    v7[2] = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
    v5 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD *))CRecentDocsContextMenu::`vftable'{for `IContextMenu3'})(
           v7,
           a2,
           a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
