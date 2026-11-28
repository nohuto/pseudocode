/*
 * XREFs of ?Close@ResourceHolder@@QEAAXXZ @ 0x18010E4B8
 * Callers:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x18010D17C (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 *     ??1PublisherManifestResource@@QEAA@XZ @ 0x18010E324 (--1PublisherManifestResource@@QEAA@XZ.c)
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x18010E380 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18010E5D4 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 * Callees:
 *     ?FreeLibrary@LibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x1801DA5BC (-FreeLibrary@LibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall ResourceHolder::Close(ResourceHolder *this)
{
  HANDLE *v2; // rdi
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  void *v5; // rcx
  HANDLE *v6; // rsi
  void *v7; // rcx
  HANDLE *v8; // rbp

  if ( *((_QWORD *)this + 5) )
  {
    v5 = (void *)*((_QWORD *)this + 4);
    if ( v5 )
      FreeResource(v5);
    LibraryCache::FreeLibrary((LibraryCache *)v5, *((HINSTANCE *)this + 5));
  }
  v2 = (HANDLE *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    v6 = (HANDLE *)((char *)this + 48);
    if ( *(_QWORD *)this )
    {
      UnmapViewOfFile(*(LPCVOID *)this);
      v6 = (HANDLE *)((char *)this + 48);
    }
    v7 = (void *)*((_QWORD *)this + 7);
    v8 = (HANDLE *)((char *)this + 48);
    if ( v7 )
    {
      CloseHandle(v7);
      v8 = v6;
    }
    CloseHandle(*v2);
    v2 = v8;
  }
  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *v2 = 0LL;
}
