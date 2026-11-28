/*
 * XREFs of GetEaAumid @ 0x18018F3C0
 * Callers:
 *     GetEAAumidIfPresent @ 0x18018F20C (GetEAAumidIfPresent.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     CompareStringOrdinal @ 0x18008FD40 (CompareStringOrdinal.c)
 *     ParseAutoSparseEAData @ 0x18018F8C4 (ParseAutoSparseEAData.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     strncmp_0 @ 0x1801981FD (strncmp_0.c)
 */

__int64 GetEaAumid(__int64 a1, unsigned int a2, HLOCAL *a3, ...)
{
  unsigned int v6; // esi
  HLOCAL v7; // rax
  void *v8; // rdi
  int v9; // r8d
  int v10; // r9d
  HLOCAL hMem; // [rsp+88h] [rbp+20h] BYREF
  va_list hMema; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(hMema, a3);
  hMem = va_arg(va1, HLOCAL);
  if ( a2 < 0xC )
    return 3221225507LL;
  if ( *(_BYTE *)(a1 + 5) != 40
    || strncmp_0("MICROSOFT.WINDOWS.SPARSEGENERATION.AUMID", (const char *)(a1 + 8), 0x28uLL) )
  {
    return 3221225485LL;
  }
  if ( *(_WORD *)(a1 + 6) )
  {
    v6 = *(unsigned __int16 *)(a1 + 6) >> 1;
    if ( v6 <= 3 )
      return 3221227787LL;
    if ( CompareStringOrdinal((LPCWCH)(a1 + 49), 3, L"V1 ", 3, 0) == 2 )
    {
      v7 = LocalAlloc(0x40u, 2LL * (v6 + 1));
      v8 = v7;
      if ( !v7 )
        return 3221225495LL;
      memcpy_0(v7, (const void *)(a1 + 49), *(unsigned __int16 *)(a1 + 6));
      hMem = 0LL;
      if ( !(unsigned int)ParseAutoSparseEAData((_DWORD)v8, v6, v9, v10, (__int64)hMema) )
      {
        if ( hMem )
          LocalFree(hMem);
        LocalFree(v8);
        return 3221225485LL;
      }
      *a3 = hMem;
      LocalFree(v8);
    }
  }
  return 0LL;
}
