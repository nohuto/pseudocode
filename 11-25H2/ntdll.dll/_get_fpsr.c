/*
 * XREFs of _get_fpsr
 * Callers:
 *     _clrfp
 *     _control87
 *     _ctrlfp
 *     _set_statfp
 *     _statfp
 * Callees:
 *     <none>
 */

__int64 get_fpsr()
{
  return (unsigned int)_mm_getcsr();
}
