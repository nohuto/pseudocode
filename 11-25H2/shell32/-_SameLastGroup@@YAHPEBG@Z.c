/*
 * XREFs of ?_SameLastGroup@@YAHPEBG@Z @ 0x1804DA178
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D6AE0 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804D7470 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _SameLastGroup(LPCWSTR pszPath)
{
  unsigned int v1; // edi
  const WCHAR *FileNameW; // rbx
  const WCHAR *v4; // rax

  v1 = 0;
  if ( pszPath && g_pszLastGroupName && GetTickCount() - dword_18076428C < 0x7530 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    AcquireSRWLockShared(&g_srwLastGroup);
    v4 = PathFindFileNameW((LPCWSTR)g_pszLastGroupName);
    LODWORD(FileNameW) = lstrcmpiW(FileNameW, v4);
    ReleaseSRWLockShared(&g_srwLastGroup);
    LOBYTE(v1) = (_DWORD)FileNameW == 0;
  }
  dword_18076428C = GetTickCount();
  return v1;
}
