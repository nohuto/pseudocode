/*
 * XREFs of __except_validate_context_record
 * Callers:
 *     __C_specific_handler
 * Callees:
 *     <none>
 */

struct _TEB *__fastcall _except_validate_context_record(struct _CONTEXT *a1)
{
  struct _TEB *result; // rax
  void *Rsp; // rcx

  result = (struct _TEB *)_guard_check_icall_fptr;
  if ( _guard_check_icall_fptr != RtlEndStrongEnumerationHashTable )
  {
    result = NtCurrentTeb();
    Rsp = (void *)a1->Rsp;
    if ( Rsp < result->NtTib.StackLimit || Rsp > result->NtTib.StackBase )
    {
      __fastfail(0xDu);
    }
  }
  return result;
}
