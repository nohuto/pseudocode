/*
 * XREFs of _statfp
 * Callers:
 *     _raise_exc_ex
 * Callees:
 *     _get_fpsr
 */

__int64 statfp()
{
  return get_fpsr() & 0x3F;
}
