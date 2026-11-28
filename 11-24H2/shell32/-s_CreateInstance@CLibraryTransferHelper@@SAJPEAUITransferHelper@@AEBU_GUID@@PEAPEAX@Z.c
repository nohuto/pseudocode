/*
 * XREFs of ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z @ 0x1805ABDDC
 * Callers:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805AB4D4 (-_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CLibraryTransferHelper@@UEAAKXZ @ 0x1805AA320 (-Release@CLibraryTransferHelper@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLibraryTransferHelper::s_CreateInstance(
        struct ITransferHelper *a1,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  v6 = -2147024882;
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *v7 = &CLibraryTransferHelper::`vftable';
    *((_DWORD *)v7 + 2) = 1;
    v7[2] = a1;
    (*(void (__fastcall **)(struct ITransferHelper *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &`CLibraryTransferHelper::QueryInterface'::`2'::qit, a2, a3);
    CLibraryTransferHelper::Release((CLibraryTransferHelper *)v8);
  }
  return v6;
}
