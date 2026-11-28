/*
 * XREFs of ??R_lambda_1_@?1??GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z@QEBA@AEBUISignInStateManager@3456@@Z @ 0x1801FBA1C
 * Callers:
 *     ??$call@AEAV_lambda_1_@?1??GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z@@?$factory_cache_entry@UUserManager@Internal@System@Windows@winrt@@UISignInStateManager@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetUserForContext@UserManager@Internal@System@Windows@2@SA@_K@Z@@Z @ 0x1801FA920 (--$call@AEAV_lambda_1_@-1--GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z@.c)
 *     ?GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z @ 0x1801FCE74 (-GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z.c)
 * Callees:
 *     ?GetUserForContext@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA@_K@Z @ 0x1801FCE0C (-GetUserForContext@-$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@In.c)
 */

__int64 __fastcall `winrt::Windows::System::Internal::UserManager::GetUserForContext'::`2'::_lambda_1_::operator()(
        _QWORD **a1,
        __int64 a2,
        __int64 a3)
{
  winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetUserForContext(
    a3,
    a2,
    **a1);
  return a2;
}
