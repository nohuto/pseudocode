/*
 * XREFs of ?LoadLibraryExW@LibraryCache@@QEAAPEAUHINSTANCE__@@PEB_WPEAXK@Z @ 0x18034F190
 * Callers:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x18011FF14 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 * Callees:
 *     wcscpy_s @ 0x18019B340 (wcscpy_s.c)
 */

HINSTANCE __fastcall LibraryCache::LoadLibraryExW(LibraryCache *this, const wchar_t *a2, void *a3)
{
  LPVOID *v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  HANDLE ProcessHeap; // rax
  DWORD LastError; // edi
  wchar_t *v9; // rbx
  HMODULE Library; // rdi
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
  v6 = 2 * v5 + 2;
  ProcessHeap = GetProcessHeap();
  LastError = 8;
  v9 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v6 + 28);
  if ( v9 )
  {
    Library = LoadLibraryExW((LPCWSTR)a2, 0LL, 0x60u);
    if ( Library )
    {
      wcscpy_s(v9 + 14, v6 >> 1, a2);
      *((_DWORD *)v9 + 6) = 1;
      *((_QWORD *)v9 + 2) = Library;
      v13 = (wchar_t **)qword_180473378;
      if ( *(LPVOID **)qword_180473378 != &lpMem )
        __fastfail(3u);
      *(_QWORD *)v9 = &lpMem;
      *((_QWORD *)v9 + 1) = v13;
      *v13 = v9;
      qword_180473378 = (__int64)v9;
      goto LABEL_16;
    }
    LastError = GetLastError();
  }
  LeaveCriticalSection(&g_LibraryCache);
  if ( v9 )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v9);
  }
  SetLastError(LastError);
  return 0LL;
}
