/*
 * XREFs of PathStripPathA @ 0x1801130A0
 * Callers:
 *     <none>
 * Callees:
 *     PathFindFileNameA @ 0x18001A3F0 (PathFindFileNameA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18001AFE8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 */

void __stdcall PathStripPathA(LPSTR pszPath)
{
  char *FileNameA; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameA = PathFindFileNameA(pszPath);
    if ( FileNameA != pszPath )
    {
      v3 = lstrlenA(pszPath);
      StringCchCopyA(pszPath, v3 + 1, FileNameA);
    }
  }
}
