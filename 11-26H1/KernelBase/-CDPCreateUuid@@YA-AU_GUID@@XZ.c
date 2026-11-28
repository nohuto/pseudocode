/*
 * XREFs of ?CDPCreateUuid@@YA?AU_GUID@@XZ @ 0x1801938A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall CDPCreateUuid(struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // rax

  result = retstr;
  *retstr = 0LL;
  return result;
}
