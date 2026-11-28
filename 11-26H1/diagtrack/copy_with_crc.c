/*
 * XREFs of copy_with_crc @ 0x18030CBC0
 * Callers:
 *     read_buf @ 0x18030CABC (read_buf.c)
 * Callees:
 *     crc32 @ 0x1801F9058 (crc32.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     crc_fold_copy @ 0x18030F77C (crc_fold_copy.c)
 */

__int64 __fastcall copy_with_crc(_QWORD *a1, void *a2, unsigned int a3)
{
  __int64 result; // rax

  if ( x86_cpu_enable_simd )
    return crc_fold_copy(a1[5], a2, *a1, a3);
  memcpy_0(a2, (const void *)*a1, (int)a3);
  result = crc32(*((unsigned int *)a1 + 19), (__int64)a2, a3);
  *((_DWORD *)a1 + 19) = result;
  return result;
}
