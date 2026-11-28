/*
 * XREFs of ??R_lambda_1_@?1??GetByUserSid@User@StateRepository@Internal@Windows@winrt@@SA@AEBUhstring@param@6@@Z@QEBA@AEBUIUserStatics@3456@@Z @ 0x1801E3D54
 * Callers:
 *     ??$call@AEAV_lambda_1_@?1??GetByUserSid@User@StateRepository@Internal@Windows@winrt@@SA@AEBUhstring@param@7@@Z@@?$factory_cache_entry@UUser@StateRepository@Internal@Windows@winrt@@UIUserStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_1_@?1??GetByUserSid@User@StateRepository@Internal@Windows@2@SA@AEBUhstring@param@2@@Z@@Z @ 0x18031DAF4 (--$call@AEAV_lambda_1_@-1--GetByUserSid@User@StateRepository@Internal@Windows@winrt@@SA@AEBUhstr.c)
 * Callees:
 *     ?GetByUserSid@?$consume_Windows_Internal_StateRepository_IUserStatics@UIUserStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1801E3D7C (-GetByUserSid@-$consume_Windows_Internal_StateRepository_IUserStatics@UIUserStatics@StateReposit.c)
 */

__int64 __fastcall `winrt::Windows::Internal::StateRepository::User::GetByUserSid'::`2'::_lambda_1_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  winrt::impl::consume_Windows_Internal_StateRepository_IUserStatics<winrt::Windows::Internal::StateRepository::IUserStatics>::GetByUserSid(
    a3,
    a2,
    *a1);
  return a2;
}
