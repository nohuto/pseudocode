/*
 * XREFs of SHGetTargetFolderPathW @ 0x18008FE88
 * Callers:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18008EE30 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 * Callees:
 *     SHGetTargetFolderIDList @ 0x180088270 (SHGetTargetFolderIDList.c)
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
