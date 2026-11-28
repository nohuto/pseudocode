/*
 * XREFs of ?GetDefaultSignInAccountAsync@?$consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18017F38C
 * Callers:
 *     ??$call_factory_cast@P6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@ZUTokenBrokerInternal@678934@U5678934@V_lambda_1_@?1??GetDefaultSignInAccountAsync@TokenBrokerInternal@678934@SA@XZ@@impl@winrt@@YA?A_P$$QEAV_lambda_1_@?1??GetDefaultSignInAccountAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@1@SA@XZ@@Z @ 0x18017F314 (--$call_factory_cast@P6A-AU-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@S.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?1??GetDefaultSignInAccountAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA@XZ@SA@AEBUITokenBrokerInternalStatics@456789@@Z @ 0x1802A4950 (-_lambda_invoker_cdecl_@_lambda_1_@-1--GetDefaultSignInAccountAsync@TokenBrokerInternal@Web@Auth.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_Security_Authentication_Web_ITokenBrokerInternalStatics<winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::GetDefaultSignInAccountAsync(
        __int64 **a1,
        _QWORD *a2)
{
  __int64 *v2; // rcx
  __int64 v4; // rax
  unsigned int v5; // eax
  int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v2 = *a1;
  v9 = 0LL;
  v7 = 0;
  v4 = *v2;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 232))(v2, &v9);
  winrt::check_hresult(&v10, v5, &v7);
  *a2 = v9;
  return a2;
}
