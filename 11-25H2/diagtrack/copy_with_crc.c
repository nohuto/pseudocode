/*
 * XREFs of copy_with_crc @ 0x1802EB500
 * Callers:
 *     read_buf @ 0x180104A90 (read_buf.c)
 * Callees:
 *     crc32 @ 0x180170FA0 (crc32.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     crc_fold_copy @ 0x1802ECADC (crc_fold_copy.c)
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
