/*
 * XREFs of ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x180116878
 * Callers:
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CCv6s_HeapReallocArray<void *>(
        void *a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  unsigned int v6; // ebx
  SIZE_T v7; // rax
  LPVOID v8; // rax

  v6 = 0;
  v7 = 8 * a5;
  if ( is_mul_ok(8uLL, a5) )
  {
    if ( a3 )
      v8 = HeapReAlloc(a1, 8u, a3, v7);
    else
      v8 = HeapAlloc(a1, 8u, v7);
    if ( v8 )
      *a6 = v8;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v6;
}
