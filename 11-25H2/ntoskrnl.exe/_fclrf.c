/*
 * XREFs of _fclrf
 * Callers:
 *     _clrfp
 * Callees:
 *     <none>
 */

void fclrf()
{
  _mm_setcsr(_mm_getcsr() & 0xFFFFFFC0);
}
