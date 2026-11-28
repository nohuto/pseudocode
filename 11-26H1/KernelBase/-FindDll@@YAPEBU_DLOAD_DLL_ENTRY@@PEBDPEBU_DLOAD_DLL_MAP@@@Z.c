/*
 * XREFs of ?FindDll@@YAPEBU_DLOAD_DLL_ENTRY@@PEBDPEBU_DLOAD_DLL_MAP@@@Z @ 0x1800F0100
 * Callers:
 *     DelayLoadFailureHookLookup @ 0x1800F00A0 (DelayLoadFailureHookLookup.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

const struct _DLOAD_DLL_ENTRY *__fastcall FindDll(const char *Source, const struct _DLOAD_DLL_MAP *a2)
{
  unsigned __int64 v4; // rax
  __int64 v6; // rdi
  int v7; // r9d
  int v8; // r8d
  __int64 v9; // r10
  char *v10; // rcx
  int v11; // edx
  int v12; // eax
  char Destination[272]; // [rsp+20h] [rbp-128h] BYREF

  memset_0(Destination, 0, 0x105uLL);
  if ( !Source )
    return 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( Source[v4] );
  if ( v4 > 0x104 )
    return 0LL;
  v6 = 0LL;
  strncat(Destination, Source, 0x104uLL);
  _strlwr(Destination);
  v7 = 0;
  v8 = *(_DWORD *)a2 - 1;
  while ( v8 >= v7 )
  {
    v9 = (v8 + v7) / 2;
    v10 = Destination;
    do
    {
      v11 = (unsigned __int8)v10[*(_QWORD *)(*((_QWORD *)a2 + 1) + 24 * v9) - (_QWORD)Destination];
      v12 = (unsigned __int8)*v10 - v11;
      if ( v12 )
        break;
      ++v10;
    }
    while ( v11 );
    if ( v12 >= 0 )
    {
      if ( v12 <= 0 )
        return (const struct _DLOAD_DLL_ENTRY *)(*((_QWORD *)a2 + 1) + 24 * v9);
      v7 = v9 + 1;
    }
    else
    {
      v8 = v9 - 1;
    }
  }
  return (const struct _DLOAD_DLL_ENTRY *)v6;
}
