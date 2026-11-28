/*
 * XREFs of CFolderItemsMultiLevel_CreateInstance @ 0x180561A60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderItemsMultiLevel@@QEAA@PEAVCFolder@@@Z @ 0x180560BE8 (--0CFolderItemsMultiLevel@@QEAA@PEAVCFolder@@@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x180561580 (-Release@CFolderItemsMultiLevel@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFolderItemsMultiLevel *v6; // rax
  struct CFolder *v7; // rdx
  CFolderItemsMultiLevel *v8; // rax
  CFolderItemsMultiLevel *v9; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderItemsMultiLevel *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CFolderItemsMultiLevel::CFolderItemsMultiLevel(v6, v7);
    v9 = v8;
    if ( v8 )
    {
      v5 = QISearch(v8, &stru_18065B010, a2, a3);
      CFolderItemsMultiLevel::Release(v9);
    }
  }
  return v5;
}
