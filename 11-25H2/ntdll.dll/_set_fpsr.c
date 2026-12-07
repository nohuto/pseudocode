/*
 * XREFs of _set_fpsr
 * Callers:
 *     _control87
 *     _ctrlfp
 *     _set_statfp
 * Callees:
 *     <none>
 */

void __fastcall set_fpsr(unsigned int a1)
{
  _mm_setcsr(a1);
}
