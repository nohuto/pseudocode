/*
 * XREFs of _flswbuf
 * Callers:
 *     _fputwc_nolock
 * Callees:
 *     <none>
 */

__int64 __fastcall flswbuf(__int64 a1, FILE *a2)
{
  a2->_flag |= 0x20u;
  return 0xFFFFLL;
}
