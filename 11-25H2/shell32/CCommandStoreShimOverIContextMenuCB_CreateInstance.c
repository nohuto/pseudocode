/*
 * XREFs of CCommandStoreShimOverIContextMenuCB_CreateInstance @ 0x18019C750
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ @ 0x1803F0010 (--0CCommandStoreShimOverIContextMenuCB@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandStoreShimOverIContextMenuCB_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CCommandStoreShimOverIContextMenuCB *v5; // rax
  unsigned int v6; // ebx
  CCommandStoreShimOverIContextMenuCB *v8; // rax
  CCommandStoreShimOverIContextMenuCB *v9; // rdi

  *a3 = 0LL;
  v5 = (CCommandStoreShimOverIContextMenuCB *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v8 = CCommandStoreShimOverIContextMenuCB::CCommandStoreShimOverIContextMenuCB(v5), (v9 = v8) != 0LL) )
  {
    v6 = (**(__int64 (__fastcall ***)(CCommandStoreShimOverIContextMenuCB *, __int64, _QWORD *))v8)(v8, a2, a3);
    (*(void (__fastcall **)(CCommandStoreShimOverIContextMenuCB *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
