/*
 * XREFs of ?LoadLibraryExW@LibraryCache@@QEAAPEAUHINSTANCE__@@PEB_WPEAXK@Z @ 0x1801DA13C
 * Callers:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x18010D17C (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 * Callees:
 *     wcscpy_s @ 0x1801FF930 (wcscpy_s.c)
 */

HINSTANCE __fastcall LibraryCache::LoadLibraryExW(LibraryCache *this, const wchar_t *a2, void *a3)
{
  LPVOID *v4; // rbx
  __int64 v5; // rdi
  HMODULE Library; // rdi
  unsigned __int64 v7; // rbp
  HANDLE ProcessHeap; // rax
  DWORD LastError; // edi
  wchar_t *v10; // rbx
  HANDLE v11; // rax
  wchar_t **v13; // rax

  EnterCriticalSection(&g_LibraryCache);
  v4 = (LPVOID *)lpMem;
  v5 = -1LL;
  while ( v4 != &lpMem )
  {
    if ( CompareStringOrdinal((LPCWCH)v4 + 14, -1, (LPCWCH)a2, -1, 1) == 2 )
    {
      ++*((_DWORD *)v4 + 6);
      Library = (HMODULE)v4[2];
LABEL_16:
      LeaveCriticalSection(&g_LibraryCache);
      return Library;
    }
    v4 = (LPVOID *)*v4;
  }
  do
    ++v5;
  while ( a2[v5] );
  v7 = 2 * v5 + 2;
  ProcessHeap = GetProcessHeap();
  LastError = 8;
  v10 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v7 + 28);
  if ( v10 )
  {
    Library = LoadLibraryExW((LPCWSTR)a2, 0LL, 0x60u);
    if ( Library )
    {
      wcscpy_s(v10 + 14, v7 >> 1, a2);
      *((_DWORD *)v10 + 6) = 1;
      *((_QWORD *)v10 + 2) = Library;
      v13 = (wchar_t **)off_1804795B0;
      if ( *off_1804795B0 != (_UNKNOWN *)&lpMem )
        __fastfail(3u);
      *(_QWORD *)v10 = &lpMem;
      *((_QWORD *)v10 + 1) = v13;
      *v13 = v10;
      off_1804795B0 = (_UNKNOWN **)v10;
      goto LABEL_16;
    }
    LastError = GetLastError();
  }
  LeaveCriticalSection(&g_LibraryCache);
  if ( v10 )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v10);
  }
  SetLastError(LastError);
  return 0LL;
}
