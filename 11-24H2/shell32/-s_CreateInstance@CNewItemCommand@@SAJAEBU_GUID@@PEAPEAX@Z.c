/*
 * XREFs of ?s_CreateInstance@CNewItemCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18022A5FC
 * Callers:
 *     CNewItemCommand_CreateInstance @ 0x1801D5220 (CNewItemCommand_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1801A96B0 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CNewItemCommand::s_CreateInstance(IID *riid, void **ppv)
{
  CObjectWithSite *v4; // rax
  CObjectWithSite *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = (CObjectWithSite *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    CObjectWithSite::CObjectWithSite(v4);
    *((_DWORD *)v5 + 6) = 1;
    *(_QWORD *)v5 = &CNewItemCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v5 + 2) = &CNewItemCommand::`vftable'{for `IExplorerCommand'};
    v6 = QISearch(v5, &`CNewItemCommand::QueryInterface'::`2'::qit, riid, ppv);
    CCopyMoveToChooseFolder::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
