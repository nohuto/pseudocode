/*
 * XREFs of _get_printf_count_output
 * Callers:
 *     _output_l
 *     _woutput_l
 * Callees:
 *     <none>
 */

int __cdecl get_printf_count_output()
{
  return qword_1402AD500 == (_security_cookie | 1);
}
