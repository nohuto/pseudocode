/*
 * XREFs of ??0_lambda_39__@?0???0WebTokenRequest@Core@Web@Authentication@Security@Windows@winrt@@QEAA@AEBUWebAccountProvider@Credentials@567@AEBUhstring@param@7@1AEBW4WebTokenRequestPromptType@234567@@Z@QEAA@0112@Z @ 0x1802A43F0
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1800CD9A0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall `winrt::Windows::Security::Authentication::Web::Core::WebTokenRequest::WebTokenRequest'::`1'::_lambda_39__::_lambda_39__(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *result; // rax

  a1[3] = a5;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
