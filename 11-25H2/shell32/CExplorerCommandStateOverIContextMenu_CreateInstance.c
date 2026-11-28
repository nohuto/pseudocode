/*
 * XREFs of CExplorerCommandStateOverIContextMenu_CreateInstance @ 0x1801444E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExplorerCommandStateOverIContextMenu@@QEAA@XZ @ 0x180144578 (--0CExplorerCommandStateOverIContextMenu@@QEAA@XZ.c)
 *     ?QueryInterface@CCommandStoreShimBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801445E0 (-QueryInterface@CCommandStoreShimBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerCommandStateOverIContextMenu_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  CExplorerCommandStateOverIContextMenu *v5; // rax
  unsigned int v6; // edi
  CExplorerCommandStateOverIContextMenu *v7; // rax
  CCommandStoreShimBase *v8; // rbx
  __int64 (__fastcall *v9)(CCommandStoreShimBase *__hidden, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax

  *a3 = 0LL;
  v5 = (CExplorerCommandStateOverIContextMenu *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v7 = CExplorerCommandStateOverIContextMenu::CExplorerCommandStateOverIContextMenu(v5), (v8 = v7) != 0LL) )
  {
    v9 = **(__int64 (__fastcall ***)(CCommandStoreShimBase *__hidden, const struct _GUID *, void **))v7;
    if ( v9 == CCommandStoreShimBase::QueryInterface )
      Interface = CCommandStoreShimBase::QueryInterface(v8, a2, a3);
    else
      Interface = v9(v8, a2, a3);
    v6 = Interface;
    (*(void (__fastcall **)(CCommandStoreShimBase *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
