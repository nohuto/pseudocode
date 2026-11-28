/*
 * XREFs of CCommandStoreShimOverCommandFolder_CreateInstance @ 0x18014CA00
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z @ 0x18014CA8C (--0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CCommandStoreShimOverCommandFolder *v5; // rax
  unsigned int v6; // ebx
  CCommandStoreShimOverCommandFolder *v8; // rax
  CCommandStoreShimOverCommandFolder *v9; // rdi

  *a3 = 0LL;
  v5 = (CCommandStoreShimOverCommandFolder *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v8 = CCommandStoreShimOverCommandFolder::CCommandStoreShimOverCommandFolder(
               v5,
               &CLSID_CommandStoreShimOverCommandFolder),
        (v9 = v8) != 0LL) )
  {
    v6 = (**(__int64 (__fastcall ***)(CCommandStoreShimOverCommandFolder *, __int64, _QWORD *))v8)(v8, a2, a3);
    (*(void (__fastcall **)(CCommandStoreShimOverCommandFolder *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
