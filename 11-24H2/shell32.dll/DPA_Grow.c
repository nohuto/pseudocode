/*
 * XREFs of DPA_Grow
 * Callers:
 *     DPA_Clone
 *     DPA_LoadStream
 *     DPA_SetPtr
 * Callees:
 *     __security_check_cookie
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
    {
      return 1;
    }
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
          {
            *((_DWORD *)pdpa + 7) = 2 * v11;
          }
          return 1;
        }
      }
    }
  }
  return v2;
}
