/*
 * XREFs of FlpWaitFlsProvider
 * Callers:
 *     Fl48Start
 *     Fl48Wait
 *     Fl68Start
 *     Fl68Wait
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FlpWaitFlsProvider(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 72);
  result = 0;
  if ( v1 )
  {
    return NmrWaitForProviderDeregisterComplete(v1);
  }
  return result;
}
