/*
 * XREFs of _guard_check_icall
 * Callers:
 *     _guard_check_icall$thunk$15021643654165956172
 *     qsort
 * Callees:
 *     ?MarkInvalid@CIgnoreInputQueue@@EEAAXXZ
 */

void __fastcall guard_check_icall(uintptr_t Target)
{
  _guard_check_icall_fptr((CIgnoreInputQueue *)Target);
}
