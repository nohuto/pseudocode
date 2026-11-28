/*
 * XREFs of ??R_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@1AEBW4WebTokenRequestPromptType@234567@@Z@QEBA@AEBUIWebTokenRequestFactory@234567@@Z @ 0x180263008
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180168100 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ??$call@AEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@678@AEBUhstring@param@8@1AEBW4WebTokenRequestPromptType@345678@@Z@@?$factory_cache_entry@UWebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@UIWebTokenRequestFactory@234567@@impl@winrt@@QEAA?A_PAEAV_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@2@QEAA@AEBUWebAccountProvider@Credentials@892@AEBUhstring@param@2@1AEBW4WebTokenRequestPromptType@567892@@Z@@Z @ 0x180262E54 (--$call@AEAV_lambda_39__@-0---0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@Q.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801DBE4C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall `winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest'::`1'::_lambda_39__::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3)
{
  _DWORD *v3; // r10
  __int64 *v4; // r9
  __int64 *v6; // rdx
  __int64 *v7; // r11
  __int64 *v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  signed int v13; // eax
  unsigned int v15; // [rsp+48h] [rbp-20h] BYREF
  __int128 v16; // [rsp+50h] [rbp-18h]
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v18; // [rsp+78h] [rbp+10h] BYREF

  v18 = a2;
  v3 = *(_DWORD **)(a1 + 24);
  v4 = *(__int64 **)(a1 + 16);
  v6 = *(__int64 **)a1;
  v7 = *(__int64 **)(a1 + 8);
  v8 = *a3;
  LODWORD(v3) = *v3;
  v9 = *v4;
  v10 = *v6;
  v17 = 0LL;
  v15 = 0;
  v11 = *v8;
  v12 = *v7;
  v16 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _DWORD, __int64 *))(v11 + 56))(
          v8,
          v10,
          v12,
          v9,
          (_DWORD)v3,
          &v17);
  winrt::check_hresult((signed int *)&v18, v13, &v15);
  *a2 = v17;
  return a2;
}
