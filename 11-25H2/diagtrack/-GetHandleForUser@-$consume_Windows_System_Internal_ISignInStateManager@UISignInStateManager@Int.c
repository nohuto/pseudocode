/*
 * XREFs of ?GetHandleForUser@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUUser@System@Windows@3@@Z @ 0x1801FBD60
 * Callers:
 *     ??$call@AEAV_lambda_1_@?1??GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@567@@Z@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetHandleForUser@UserManager@Internal@System@Windows@2@SA@AEBUUser@782@@Z@@Z @ 0x1801F9C88 (--$call@AEAV_lambda_1_@-1--GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUs.c)
 *     ?GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@345@@Z @ 0x1801FBDB4 (-GetHandleForUser@UserManager@Internal@System@Windows@winrt@@SA@AEBUUser@345@@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801DB2BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  signed int v5; // eax
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  signed int v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v2 = *a1;
  v10 = 0LL;
  v3 = *a2;
  v7 = 0;
  v4 = *v2;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v4 + 136))(v2, v3, &v10);
  winrt::check_hresult(&v9, v5, &v7);
  return v10;
}
