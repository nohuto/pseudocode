/*
 * XREFs of read_buf @ 0x18030CABC
 * Callers:
 *     deflate_stored @ 0x18030BFF0 (deflate_stored.c)
 *     fill_window @ 0x18030C454 (fill_window.c)
 * Callees:
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     copy_with_crc @ 0x18030CBC0 (copy_with_crc.c)
 *     adler32_z @ 0x18030D040 (adler32_z.c)
 */

__int64 __fastcall read_buf(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v5; // edi
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 8);
  v5 = v3;
  if ( v3 > a3 )
    v5 = a3;
  if ( !v5 )
    return 0LL;
  *(_DWORD *)(a1 + 8) = v3 - v5;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) == 2 )
  {
    copy_with_crc(a1, a2, v5);
  }
  else
  {
    memcpy_0(a2, *(const void **)a1, v5);
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL) == 1 )
      *(_DWORD *)(a1 + 76) = adler32_z(*(unsigned int *)(a1 + 76), a2);
  }
  *(_QWORD *)a1 += v5;
  result = v5;
  *(_DWORD *)(a1 + 12) += v5;
  return result;
}
