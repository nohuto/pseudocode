/*
 * XREFs of ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x140044864
 * Callers:
 *     CheckAdminMembershipFromLUAToken @ 0x14009EBC0 (CheckAdminMembershipFromLUAToken.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14009FB6C (GetLockoutUserInfoFromAuthInfoActual.c)
 *     IsUserAdminFromLUAToken @ 0x1400A02C4 (IsUserAdminFromLUAToken.c)
 * Callees:
 *     ?HandleClose@@YAXPEAX@Z @ 0x14006580C (-HandleClose@@YAXPEAX@Z.c)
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
