/*
 * XREFs of PathFileExistsW_0
 * Callers:
 *     ParseWallpaperFilenameForAppcompat
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
