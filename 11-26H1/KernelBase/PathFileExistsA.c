/*
 * XREFs of PathFileExistsA @ 0x1801059B0
 * Callers:
 *     <none>
 * Callees:
 *     SetErrorMode @ 0x180028B30 (SetErrorMode.c)
 *     GetFileAttributesA @ 0x18007EA00 (GetFileAttributesA.c)
 */

BOOL __stdcall PathFileExistsA(LPCSTR pszPath)
{
  BOOL v1; // edi
  UINT v4; // ebx

  v1 = 0;
  if ( pszPath )
  {
    v4 = SetErrorMode(1u);
    LOBYTE(v1) = GetFileAttributesA(pszPath) != -1;
    SetErrorMode(v4);
  }
  return v1;
}
