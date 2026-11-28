/*
 * XREFs of FreeKRpcMemory @ 0x14014BF18
 * Callers:
 *     EfspPostCreate @ 0x14014BAEC (EfspPostCreate.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C680 (EfspPostCreateImpersonateAndGetData.c)
 *     EfsDecryptFek @ 0x14014C980 (EfsDecryptFek.c)
 * Callees:
 *     MIDL_user_free @ 0x14014CAF0 (MIDL_user_free.c)
 */

void __fastcall FreeKRpcMemory(void *a1)
{
  if ( a1 )
    MIDL_user_free(a1);
}
