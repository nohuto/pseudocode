/*
 * XREFs of ?Close@ResourceHolder@@QEAAXXZ @ 0x180120D9C
 * Callers:
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x18011FF14 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x1801209AC (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x180120AE4 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 *     ??1PublisherManifestResource@@QEAA@XZ @ 0x180120D40 (--1PublisherManifestResource@@QEAA@XZ.c)
 * Callees:
 *     ?FreeLibrary@LibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x18034F098 (-FreeLibrary@LibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall ResourceHolder::Close(ResourceHolder *this)
{
  void *v2; // rcx
  HANDLE *v3; // rdi
  HANDLE *v4; // rsi
  void *v5; // rcx
  HANDLE *v6; // rbp
  void *v7; // rsi
  HANDLE ProcessHeap; // rax

  if ( *((_QWORD *)this + 5) )
  {
    v2 = (void *)*((_QWORD *)this + 4);
    if ( v2 )
      FreeResource(v2);
    LibraryCache::FreeLibrary((LibraryCache *)v2, *((HINSTANCE *)this + 5));
  }
  v3 = (HANDLE *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    v4 = (HANDLE *)((char *)this + 48);
    if ( *(_QWORD *)this )
    {
      UnmapViewOfFile(*(LPCVOID *)this);
      v4 = (HANDLE *)((char *)this + 48);
    }
    v5 = (void *)*((_QWORD *)this + 7);
    v6 = (HANDLE *)((char *)this + 48);
    if ( v5 )
    {
      CloseHandle(v5);
      v6 = v4;
    }
    CloseHandle(*v3);
    v3 = v6;
  }
  v7 = (void *)*((_QWORD *)this + 8);
  if ( v7 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *v3 = 0LL;
  *((_QWORD *)this + 7) = 0LL;
}
