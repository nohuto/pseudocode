/*
 * XREFs of SHGetDesktopFolderStub
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetDesktopFolderStub(IShellFolder **ppshf)
{
  return STORAGE_SHGetDesktopFolderWorker((__int64)ppshf);
}
