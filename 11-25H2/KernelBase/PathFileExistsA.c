/*
 * XREFs of PathFileExistsA @ 0x180102130
 * Callers:
 *     <none>
 * Callees:
 *     SetErrorMode @ 0x180018990 (SetErrorMode.c)
 *     GetFileAttributesA @ 0x18005B290 (GetFileAttributesA.c)
 */

BOOL __stdcall PathFileExistsA(LPCSTR pszPath)
{
  BOOL v1; // esi
  UINT v4; // ebx
  DWORD FileAttributesA; // edi

  v1 = 0;
  if ( pszPath )
  {
    v4 = SetErrorMode(1u);
    FileAttributesA = GetFileAttributesA(pszPath);
    SetErrorMode(v4);
    LOBYTE(v1) = FileAttributesA != -1;
  }
  return v1;
}
