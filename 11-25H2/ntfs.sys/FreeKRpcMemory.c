/*
 * XREFs of FreeKRpcMemory
 * Callers:
 *     EfsDecryptFek
 *     EfspPostCreate
 *     EfspPostCreateImpersonateAndGetData
 * Callees:
 *     MIDL_user_free
 */

void __fastcall FreeKRpcMemory(void *a1)
{
  if ( a1 )
  {
    MIDL_user_free(a1);
  }
}
