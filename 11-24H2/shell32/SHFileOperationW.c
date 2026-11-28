/*
 * XREFs of SHFileOperationW @ 0x180220280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHFileOperationW(LPSHFILEOPSTRUCTW lpFileOp)
{
  return STORAGE_SHFileOperation(lpFileOp);
}
