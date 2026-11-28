/*
 * XREFs of ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x180231FE8
 * Callers:
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1801ADC78 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x1805160F4 (--1CIncludeInLibraryContextMenuHelper@@AEAA@XZ.c)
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
