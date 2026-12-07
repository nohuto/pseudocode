/*
 * XREFs of longjmp
 * Callers:
 *     <none>
 * Callees:
 *     __except_validate_jump_buffer
 *     __longjmp_internal
 */

void __cdecl __noreturn longjmp(jmp_buf Buf, int Value)
{
  _except_validate_jump_buffer(Buf);
  _longjmp_internal((__int64)Buf, (unsigned int)Value);
}
