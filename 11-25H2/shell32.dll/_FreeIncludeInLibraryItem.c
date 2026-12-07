/*
 * XREFs of ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z
 * Callers:
 *     ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z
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
