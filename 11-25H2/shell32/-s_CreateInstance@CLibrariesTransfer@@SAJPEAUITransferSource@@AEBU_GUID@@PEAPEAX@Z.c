/*
 * XREFs of ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x1805C1848
 * Callers:
 *     ?GetTransfer@CLibrariesFolderBase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805BF770 (-GetTransfer@CLibrariesFolderBase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEA.c)
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805C0FF4 (-_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CLibrariesTransfer@@UEAAKXZ @ 0x1805BFDF0 (-Release@CLibrariesTransfer@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLibrariesTransfer::s_CreateInstance(struct ITransferSource *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx

  v6 = -2147024882;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *v7 = &CLibrariesTransfer::`vftable';
    *((_DWORD *)v7 + 2) = 1;
    v7[2] = a1;
    *((_DWORD *)v7 + 6) = 0;
    ((void (__fastcall *)(struct ITransferSource *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &`CLibrariesTransfer::QueryInterface'::`2'::qit, a2, a3);
    CLibrariesTransfer::Release((CLibrariesTransfer *)v8);
  }
  return v6;
}
