/*
 * XREFs of CHistoryCommand_CreateInstance @ 0x1802B01A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CHistoryCommand@@UEAAKXZ @ 0x1801BD350 (-Release@CHistoryCommand@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CHistoryCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectWithSite *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite(v6);
    *((_DWORD *)v7 + 6) = 1;
    *(_QWORD *)v7 = &CHistoryCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CHistoryCommand::`vftable'{for `IExplorerCommand'};
    v5 = QISearch(v7, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, a2, a3);
    CHistoryCommand::Release(v7);
  }
  return v5;
}
