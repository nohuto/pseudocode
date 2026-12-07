/*
 * XREFs of SHGetTargetFolderPathW
 * Callers:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ
 * Callees:
 *     SHGetTargetFolderIDList
 */

__int64 __fastcall SHGetTargetFolderPathW(const ITEMIDLIST *a1, WCHAR *a2)
{
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  pidl = 0LL;
  if ( (int)SHGetTargetFolderIDList(a1, &pidl, 0) >= 0 )
  {
    SHGetPathFromIDListEx(pidl, a2, 0x104u, 0);
    ILFree((LPITEMIDLIST)pidl);
  }
  return *a2 == 0 ? 0x80004005 : 0;
}
