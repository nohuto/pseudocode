/*
 * XREFs of _set_statfp
 * Callers:
 *     _exception_enabled
 *     _handle_exc
 * Callees:
 *     _get_fpsr
 *     _set_fpsr
 */

void __fastcall set_statfp(char a1)
{
  int fpsr; // eax

  fpsr = get_fpsr();
  set_fpsr(a1 & 0x3F | fpsr);
}
