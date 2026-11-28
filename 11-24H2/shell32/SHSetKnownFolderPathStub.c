/*
 * XREFs of SHSetKnownFolderPathStub @ 0x18029D920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetKnownFolderPathStub(
        const KNOWNFOLDERID *const rfid,
        DWORD dwFlags,
        HANDLE hToken,
        PCWSTR pszPath)
{
  return SHSetKnownFolderPath(rfid, dwFlags, hToken, pszPath);
}
