/*
 * XREFs of ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ
 * Callers:
 *     CheckAdminMembershipFromLUAToken
 *     GetLockoutUserInfoFromAuthInfoActual
 *     IsUserAdminFromLUAToken
 * Callees:
 *     ?HandleClose@@YAXPEAX@Z
 */

void __fastcall CAutoPtr<void *,&void HandleClose(void *)>::Free(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    HandleClose(v2);
    *a1 = 0LL;
  }
}
