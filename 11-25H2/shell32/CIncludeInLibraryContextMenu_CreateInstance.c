/*
 * XREFs of CIncludeInLibraryContextMenu_CreateInstance @ 0x180528610
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ @ 0x1801D16E0 (-Release@CIncludeInLibraryContextMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectWithSite *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite(v6);
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 2) = &CIncludeInLibraryContextMenu::`vftable'{for `IContextMenu3'};
    *(_QWORD *)v7 = &CIncludeInLibraryContextMenu::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &CIncludeInLibraryContextMenu::`vftable'{for `IShellExtInit'};
    *((_DWORD *)v7 + 8) = 1;
    v5 = QISearch(v7, &`CIncludeInLibraryContextMenu::QueryInterface'::`2'::qit, a2, a3);
    CIncludeInLibraryContextMenu::Release(v7);
  }
  return v5;
}
