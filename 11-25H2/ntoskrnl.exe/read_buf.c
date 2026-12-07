/*
 * XREFs of read_buf
 * Callers:
 *     deflate_stored
 *     fill_window
 * Callees:
 *     adler32_z
 *     memmove
 */

__int64 __fastcall read_buf(__int64 a1, __m128i *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  const void *v8; // rdx

  v3 = *(_DWORD *)(a1 + 8);
  v5 = v3;
  if ( v3 > a3 )
  {
    v5 = a3;
  }
  if ( !v5 )
  {
    return 0LL;
  }
  v8 = *(const void **)a1;
  *(_DWORD *)(a1 + 8) = v3 - v5;
  memmove(a2, v8, v5);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) == 1 )
  {
    *(_DWORD *)(a1 + 76) = adler32_z(*(_DWORD *)(a1 + 76), a2, v5);
  }
  *(_QWORD *)a1 += v5;
  result = v5;
  *(_DWORD *)(a1 + 12) += v5;
  return result;
}
