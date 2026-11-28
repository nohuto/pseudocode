/*
 * XREFs of ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x140044AF4
 * Callers:
 *     CheckAdminMembershipFromLUAToken @ 0x14009E680 (CheckAdminMembershipFromLUAToken.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009F62C (GetLockoutUserInfoFromAuthInfoActual.c)
 *     IsUserAdminFromLUAToken @ 0x14009FD84 (IsUserAdminFromLUAToken.c)
 * Callees:
 *     ?HandleClose@@YAXPEAX@Z @ 0x140065A8C (-HandleClose@@YAXPEAX@Z.c)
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
