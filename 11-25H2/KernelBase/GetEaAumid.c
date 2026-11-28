/*
 * XREFs of GetEaAumid @ 0x180190714
 * Callers:
 *     GetEAAumidIfPresent @ 0x180190554 (GetEAAumidIfPresent.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     CompareStringOrdinal @ 0x1800960F0 (CompareStringOrdinal.c)
 *     ParseAutoSparseEAData @ 0x180190CC4 (ParseAutoSparseEAData.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 GetEaAumid(__int64 a1, unsigned int a2, HLOCAL *a3, ...)
{
  __int64 v6; // rbp
  unsigned int v7; // esi
  HLOCAL v8; // rax
  void *v9; // rdi
  int v10; // r8d
  int v11; // r9d
  HLOCAL hMem; // [rsp+68h] [rbp+20h] BYREF
  va_list hMema; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(hMema, a3);
  hMem = va_arg(va1, HLOCAL);
  if ( a2 < 0xC )
    return 3221225507LL;
  if ( *(_BYTE *)(a1 + 5) != 40 || strncmp("MICROSOFT.WINDOWS.SPARSEGENERATION.AUMID", (const char *)(a1 + 8), 0x28uLL) )
    return 3221225485LL;
  if ( *(_WORD *)(a1 + 6) )
  {
    v6 = *(unsigned __int8 *)(a1 + 5);
    v7 = *(unsigned __int16 *)(a1 + 6) >> 1;
    if ( v7 <= 3 )
      return 3221227787LL;
    if ( CompareStringOrdinal((LPCWCH)(v6 + a1 + 9), 3, L"V1 ", 3, 0) == 2 )
    {
      v8 = LocalAlloc(0x40u, 2LL * (v7 + 1));
      v9 = v8;
      if ( !v8 )
        return 3221225495LL;
      memcpy_0(v8, (const void *)(v6 + a1 + 9), *(unsigned __int16 *)(a1 + 6));
      hMem = 0LL;
      if ( !(unsigned int)ParseAutoSparseEAData((_DWORD)v9, v7, v10, v11, (__int64)hMema) )
      {
        if ( hMem )
          LocalFree(hMem);
        LocalFree(v9);
        return 3221225485LL;
      }
      *a3 = hMem;
      LocalFree(v9);
    }
  }
  return 0LL;
}
