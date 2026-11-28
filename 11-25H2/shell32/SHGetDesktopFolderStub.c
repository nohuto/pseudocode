/*
 * XREFs of SHGetDesktopFolderStub @ 0x1801B4900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetDesktopFolderStub(IShellFolder **ppshf)
{
  return STORAGE_SHGetDesktopFolderWorker(ppshf);
}
