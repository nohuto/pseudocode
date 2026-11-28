/*
 * XREFs of _wsetargv @ 0x180130B9C
 * Callers:
 *     __wgetmainargs @ 0x18010BA00 (__wgetmainargs.c)
 * Callees:
 *     GetModuleFileNameW @ 0x18008C710 (GetModuleFileNameW.c)
 *     GetCommandLineW @ 0x1800F6060 (GetCommandLineW.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180110AC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     wparse_cmdline @ 0x180130C90 (wparse_cmdline.c)
 */

__int64 wsetargv()
{
  LPWSTR CommandLineW; // rax
  WCHAR *v1; // rbx
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rax
  unsigned int v4; // eax
  wchar_t **v5; // rax
  wchar_t **v6; // rdi
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  v9 = 0;
  word_1803AEC48 = 0;
  GetModuleFileNameW(0LL, &Filename, 0x104u);
  CommandLineW = GetCommandLineW();
  LODWORD(v1) = (_DWORD)CommandLineW;
  if ( !CommandLineW || !*CommandLineW )
    v1 = &Filename;
  wparse_cmdline((_DWORD)v1, 0, 0, (unsigned int)&v8, (__int64)&v9);
  v2 = 8LL * v8;
  if ( v2 > 0xFFFFFFFF )
    return 0xFFFFFFFFLL;
  v3 = 2LL * v9;
  if ( v3 > 0xFFFFFFFF )
    return 0xFFFFFFFFLL;
  v4 = v2 + v3;
  if ( v4 < (unsigned int)v2 )
    return 0xFFFFFFFFLL;
  v5 = (wchar_t **)wil::details::heap_allocator::allocate(v4);
  v6 = v5;
  if ( !v5 )
    return 0xFFFFFFFFLL;
  wparse_cmdline((_DWORD)v1, (_DWORD)v5, (_DWORD)v5 + 8 * v8, (unsigned int)&v8, (__int64)&v9);
  _wargv = v6;
  _argc = v8 - 1;
  return 0LL;
}
