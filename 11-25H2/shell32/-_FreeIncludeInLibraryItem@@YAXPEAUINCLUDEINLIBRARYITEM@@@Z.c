/*
 * XREFs of ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x18022EBAC
 * Callers:
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1801A7908 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x1805266B4 (--1CIncludeInLibraryContextMenuHelper@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall _FreeIncludeInLibraryItem(HLOCAL hMem)
{
  if ( hMem )
  {
    ILFree(*((LPITEMIDLIST *)hMem + 2));
    DeleteObject(*((HGDIOBJ *)hMem + 3));
    LocalFree(hMem);
  }
}
