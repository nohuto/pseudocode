/*
 * XREFs of PathStripPathA @ 0x18010F630
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800382FC (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x180038A70 (lstrlenA.c)
 *     PathFindFileNameA @ 0x180038B90 (PathFindFileNameA.c)
 */

void __stdcall PathStripPathA(LPSTR pszPath)
{
  const char *FileNameA; // rdi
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
