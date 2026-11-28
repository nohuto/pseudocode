/*
 * XREFs of MIDL_user_free @ 0x14014CA10
 * Callers:
 *     FreeKRpcMemory @ 0x14014BE48 (FreeKRpcMemory.c)
 * Callees:
 *     <none>
 */

void __stdcall MIDL_user_free(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
