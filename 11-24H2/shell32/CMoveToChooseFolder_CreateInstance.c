/*
 * XREFs of CMoveToChooseFolder_CreateInstance @ 0x1804D3F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ @ 0x1801A96B0 (-Release@CCopyMoveToChooseFolder@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCopyMoveToChooseFolder@@QEAA@_N@Z @ 0x1804D0780 (--0CCopyMoveToChooseFolder@@QEAA@_N@Z.c)
 */

__int64 __fastcall CMoveToChooseFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CCopyMoveToChooseFolder *v5; // rax
  CCopyMoveToChooseFolder *v6; // rax
  CCopyMoveToChooseFolder *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CCopyMoveToChooseFolder *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CCopyMoveToChooseFolder::CCopyMoveToChooseFolder(v5);
    v7 = v6;
    v8 = -2147024882;
    if ( v6 )
    {
      v8 = QISearch(v6, &`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, a2, a3);
      CCopyMoveToChooseFolder::Release(v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
