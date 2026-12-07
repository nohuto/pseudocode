/*
 * XREFs of setjmp
 * Callers:
 *     <none>
 * Callees:
 *     _setjmp
 */

// attributes: thunk
int __cdecl setjmp(jmp_buf Buf)
{
  return _setjmp(Buf);
}
