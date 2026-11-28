/*
 * XREFs of adler32 @ 0x180171180
 * Callers:
 *     read_buf @ 0x180104AB0 (read_buf.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall adler32(__int64 a1, __int64 a2)
{
  return adler32_z(a1, a2);
}
