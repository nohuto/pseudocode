/*
 * XREFs of CMountPointRename_CreateInstance @ 0x1805C6480
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMountPointRename@@QEAA@XZ @ 0x1805C20A4 (--0CMountPointRename@@QEAA@XZ.c)
 *     ?Release@CMountPointRename@@UEAAKXZ @ 0x1805C3C20 (-Release@CMountPointRename@@UEAAKXZ.c)
 */

__int64 __fastcall CMountPointRename_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CMountPointRename *v6; // rax
  CMountPointRename *v7; // rax
  CMountPointRename *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMountPointRename *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CMountPointRename::CMountPointRename(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CMountPointRename::QueryInterface'::`2'::qit, a2, a3);
      CMountPointRename::Release(v8);
    }
  }
  return v5;
}
