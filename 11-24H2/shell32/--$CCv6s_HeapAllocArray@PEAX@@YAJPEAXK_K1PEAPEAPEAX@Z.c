/*
 * XREFs of ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x18011F8F4
 * Callers:
 *     _DPA_MergeSort @ 0x18011F75C (_DPA_MergeSort.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CCv6s_HeapAllocArray<void *>(void *a1, __int64 a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  LPVOID v6; // rax

  v5 = 0;
  *a5 = 0LL;
  if ( is_mul_ok(8uLL, a4) )
  {
    v6 = HeapAlloc(a1, 8u, 8 * a4);
    if ( v6 )
      *a5 = v6;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v5;
}
