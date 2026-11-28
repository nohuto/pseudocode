/*
 * XREFs of PathCchAppend_0 @ 0x180237FBA
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x18016E558 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
