/*
 * XREFs of ??R_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@1AEBW4WebTokenRequestPromptType@234567@@Z@QEBA@AEBUIWebTokenRequestFactory@234567@@Z @ 0x1802A4410
 * Callers:
 *     ??$call@AEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@678@AEBUhstring@param@8@1AEBW4WebTokenRequestPromptType@345678@@Z@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@2@QEAA@AEBUWebAccountProvider@Credentials@892@AEBUhstring@param@2@1AEBW4WebTokenRequestPromptType@567892@@Z@@Z @ 0x1802A41C0 (--$call@AEAV_lambda_39__@-0---0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@Q.c)
 *     ??$call_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@V_lambda_39__@?0???01234567@QEAA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@1AEBW4WebTokenRequestPromptType@234567@@Z@@impl@winrt@@YA?A_P$$QEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@1@QEAA@AEBUWebAccountProvider@Credentials@781@AEBUhstring@param@1@1AEBW4WebTokenRequestPromptType@456781@@Z@@Z @ 0x1802A4320 (--$call_factory@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenReque.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall `winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest'::`1'::_lambda_39__::operator()(
        __int64 **a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 *v3; // r11
  int v5; // r10d
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  signed int v10; // eax
  unsigned int v12; // [rsp+48h] [rbp-20h] BYREF
  __int128 v13; // [rsp+50h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v15; // [rsp+78h] [rbp+10h] BYREF

  v15 = a2;
  v3 = *a3;
  v5 = *(_DWORD *)a1[3];
  v6 = *a1[2];
  v7 = *a1[1];
  v8 = **a1;
  v14 = 0LL;
  v12 = 0;
  v9 = *v3;
  v13 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, int, __int64 *))(v9 + 56))(
          v3,
          v8,
          v7,
          v6,
          v5,
          &v14);
  winrt::check_hresult((signed int *)&v15, v10, &v12);
  *a2 = v14;
  return a2;
}
