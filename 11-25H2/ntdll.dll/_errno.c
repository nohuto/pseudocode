/*
 * XREFs of _errno
 * Callers:
 *     _except1
 *     _handle_qnan1
 *     _set_errno_from_matherr
 *     _umatherr
 *     _wctomb_s_l
 *     mbstowcs
 *     strtoxlX
 *     strtoxq
 *     wcstombs
 *     wcstoxlX
 *     wcstoxq
 *     write_string
 *     write_string_0
 * Callees:
 *     <none>
 */

int *__cdecl errno()
{
  return (int *)&NtCurrentTeb()->TlsSlots[16];
}
