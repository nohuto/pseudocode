/*
 * XREFs of DPA_Grow @ 0x180117C94
 * Callers:
 *     DPA_SetPtr @ 0x180117C0C (DPA_SetPtr.c)
 *     DPA_Clone @ 0x180229890 (DPA_Clone.c)
 *     DPA_LoadStream @ 0x18058B6DC (DPA_LoadStream.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

BOOL __stdcall DPA_Grow(HDPA pdpa, int cp)
{
  BOOL v2; // edi
  int v4; // ecx
  unsigned int v5; // eax
  void *v6; // r8
  int v7; // esi
  void *v8; // rcx
  SIZE_T v9; // rax
  LPVOID v10; // rax
  int v11; // eax

  v2 = 0;
  if ( pdpa )
  {
    if ( cp <= *((_DWORD *)pdpa + 6) )
      return 1;
    v4 = *((_DWORD *)pdpa + 7);
    v5 = v4 + cp - 1;
    if ( v5 >= cp && v5 <= 0x7FFFFFFF )
    {
      v6 = (void *)*((_QWORD *)pdpa + 1);
      v7 = v4 * ((int)v5 / v4);
      v8 = (void *)*((_QWORD *)pdpa + 2);
      v9 = 8LL * v7;
      if ( is_mul_ok(8uLL, v7) )
      {
        v10 = v6 ? HeapReAlloc(v8, 8u, v6, v9) : HeapAlloc(v8, 8u, v9);
        if ( v10 )
        {
          *((_QWORD *)pdpa + 1) = v10;
          v11 = *((_DWORD *)pdpa + 7);
          *((_DWORD *)pdpa + 6) = v7;
          if ( v11 < 256 )
            *((_DWORD *)pdpa + 7) = 2 * v11;
          return 1;
        }
      }
    }
  }
  return v2;
}
