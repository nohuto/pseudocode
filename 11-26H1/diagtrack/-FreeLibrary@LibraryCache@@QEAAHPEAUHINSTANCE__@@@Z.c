/*
 * XREFs of ?FreeLibrary@LibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x1801DA5BC
 * Callers:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x18010E4B8 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18010E5D4 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LibraryCache::FreeLibrary(LibraryCache *this, HINSTANCE a2)
{
  char v2; // si
  unsigned int v3; // edi
  HINSTANCE *i; // rbx
  bool v6; // zf
  HINSTANCE v7; // rcx
  HINSTANCE **v8; // rax
  HANDLE ProcessHeap; // rax

  v2 = 0;
  v3 = 0;
  EnterCriticalSection(&g_LibraryCache);
  for ( i = (HINSTANCE *)lpMem; i != (HINSTANCE *)&lpMem; i = (HINSTANCE *)*i )
  {
    if ( i[2] == a2 )
    {
      v6 = (*((_DWORD *)i + 6))-- == 1;
      v2 = 1;
      v3 = 1;
      if ( v6 )
      {
        v7 = *i;
        if ( *((HINSTANCE **)*i + 1) != i || (v8 = (HINSTANCE **)i[1], *v8 != i) )
          __fastfail(3u);
        *v8 = (HINSTANCE *)v7;
        *((_QWORD *)v7 + 1) = v8;
        v3 = FreeLibrary(i[2]);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, i);
      }
      break;
    }
  }
  LeaveCriticalSection(&g_LibraryCache);
  if ( !v2 )
    return FreeLibrary(a2);
  return v3;
}
