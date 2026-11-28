/*
 * XREFs of ?_SameLastGroup@@YAHPEBG@Z @ 0x1804CE598
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CAF00 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CB890 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _SameLastGroup(LPCWSTR pszPath)
{
  unsigned int v1; // edi
  const WCHAR *FileNameW; // rbx
  const WCHAR *v4; // rax

  v1 = 0;
  if ( pszPath && g_pszLastGroupName && GetTickCount() - dword_180748FB4 < 0x7530 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    AcquireSRWLockShared(&g_srwLastGroup);
    v4 = PathFindFileNameW((LPCWSTR)g_pszLastGroupName);
    LODWORD(FileNameW) = lstrcmpiW(FileNameW, v4);
    ReleaseSRWLockShared(&g_srwLastGroup);
    LOBYTE(v1) = (_DWORD)FileNameW == 0;
  }
  dword_180748FB4 = GetTickCount();
  return v1;
}
