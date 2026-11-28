/*
 * XREFs of PathFileExistsW_0 @ 0x180235C0A
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x1801663B4 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
