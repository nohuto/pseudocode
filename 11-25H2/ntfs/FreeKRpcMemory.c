/*
 * XREFs of FreeKRpcMemory @ 0x14014BE48
 * Callers:
 *     EfspPostCreate @ 0x14014BA1C (EfspPostCreate.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C5B0 (EfspPostCreateImpersonateAndGetData.c)
 *     EfsDecryptFek @ 0x14014C8B0 (EfsDecryptFek.c)
 * Callees:
 *     MIDL_user_free @ 0x14014CA10 (MIDL_user_free.c)
 */

void __fastcall FreeKRpcMemory(void *a1)
{
  if ( a1 )
    MIDL_user_free(a1);
}
