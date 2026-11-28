/*
 * XREFs of SHFindFiles @ 0x180243710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHFindFiles(LPCITEMIDLIST pidlFolder, LPCITEMIDLIST pidlSaveFile)
{
  return __imp_SHFindFiles(pidlFolder, pidlSaveFile);
}
