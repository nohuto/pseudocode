/*
 * XREFs of CPermanentDeleteCommand_CreateInstance @ 0x1802B0430
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x18012FC10 (-Release@CRibbonDeleteCommand@@UEAAKXZ.c)
 *     ??0CRibbonDeleteCommand@@QEAA@W4RIBBON_DELETE_COMMAND_TYPE@@@Z @ 0x18019BC74 (--0CRibbonDeleteCommand@@QEAA@W4RIBBON_DELETE_COMMAND_TYPE@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPermanentDeleteCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CObjectWithSite *v6; // rax
  CRibbonDeleteCommand *v7; // rax
  CRibbonDeleteCommand *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectWithSite *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = (CRibbonDeleteCommand *)CRibbonDeleteCommand::CRibbonDeleteCommand(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, a2, a3);
      CRibbonDeleteCommand::Release(v8);
    }
  }
  return v5;
}
