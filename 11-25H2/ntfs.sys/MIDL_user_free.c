/*
 * XREFs of MIDL_user_free
 * Callers:
 *     FreeKRpcMemory
 * Callees:
 *     <none>
 */

void __stdcall MIDL_user_free(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
