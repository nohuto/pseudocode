/*
 * XREFs of ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x180388F0C
 * Callers:
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180388FEC (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CcdPollAllDisplayAdapters()
{
  HMODULE LibraryW; // rax
  HMODULE v1; // rdi
  FARPROC ProcAddress; // rax
  unsigned int v4; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  LibraryW = LoadLibraryW(L"gdi32.dll");
  v1 = LibraryW;
  if ( !LibraryW )
    return 2147500037LL;
  ProcAddress = GetProcAddress(LibraryW, "D3DKMTPollDisplayChildren");
  if ( !ProcAddress )
  {
    FreeLibrary(v1);
    return 2147500037LL;
  }
  v5 = 0x1E00000000LL;
  v4 = (((int (__fastcall *)(__int64 *))ProcAddress)(&v5) >> 31) & 0x80004005;
  FreeLibrary(v1);
  return v4;
}
