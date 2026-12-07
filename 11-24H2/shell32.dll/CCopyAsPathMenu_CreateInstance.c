/*
 * XREFs of CCopyAsPathMenu_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ
 */

__int64 __fastcall CCopyAsPathMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectWithSite *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite(v6);
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 2) = &CCopyAsPathMenu::`vftable'{for `IContextMenu'};
    *(_QWORD *)v7 = &CCopyAsPathMenu::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &CCopyAsPathMenu::`vftable'{for `IShellExtInit'};
    *((_DWORD *)v7 + 10) = 1;
    *((_QWORD *)v7 + 4) = &CCopyAsPathMenu::`vftable'{for `IExplorerCommand'};
    v5 = QISearch(v7, &`CCopyAsPathMenu::QueryInterface'::`2'::qit, a2, a3);
    CCopyAsPathMenu::Release(v7);
  }
  return v5;
}
