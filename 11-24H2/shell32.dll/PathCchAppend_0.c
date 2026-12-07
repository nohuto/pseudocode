/*
 * XREFs of PathCchAppend_0
 * Callers:
 *     ParseWallpaperFilenameForAppcompat
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
