/*
 * XREFs of PathCchAppend_0 @ 0x1802348A6
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x1801663B4 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
