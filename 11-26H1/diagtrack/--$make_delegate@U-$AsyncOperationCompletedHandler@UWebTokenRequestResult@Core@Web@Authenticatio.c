/*
 * XREFs of ??$make_delegate@U?$AsyncOperationCompletedHandler@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@34@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@789@KK@Z@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@1@$$QEAV_lambda_1_@?1???$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@41@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@789@KK@Z@@Z @ 0x1800CF168
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800CCCD8 (--$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winr.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0implements_delegate_base@impl@winrt@@QEAA@XZ @ 0x18024F8D8 (--0implements_delegate_base@impl@winrt@@QEAA@XZ.c)
 */

_QWORD *__fastcall ___make_delegate_U__AsyncOperationCompletedHandler_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Foundation_Windows_winrt__V_lambda_1___1____GetAsyncResultsOrTimeout_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUWebTokenRequestResult_Core_Web_Authentication_Security_34_AEBV__function___A6A_AU__IAsyncOperation_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_789_KK_Z__impl_winrt__YA_AU__AsyncOperationCompletedHandler_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Foundation_Windows_1___QEAV_lambda_1___1____GetAsyncResultsOrTimeout_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUWebTokenRequestResult_Core_Web_Authentication_Security_41_AEBV__function___A6A_AU__IAsyncOperation_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_789_KK_Z__Z(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // r8
  _QWORD *result; // rax
  char *v6; // [rsp+40h] [rbp+8h]

  v6 = (char *)operator new(0x20uLL);
  winrt::impl::implements_delegate_base::implements_delegate_base((winrt::impl::implements_delegate_base *)(v6 + 8));
  v4[2] = 0LL;
  v4[3] = 0LL;
  v4[2] = *a2;
  v4[3] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v4 = ___7__delegate_U__AsyncOperationCompletedHandler_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Foundation_Windows_winrt__V_lambda_1___1____GetAsyncResultsOrTimeout_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUWebTokenRequestResult_Core_Web_Authentication_Security_34_AEBV__function___A6A_AU__IAsyncOperation_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_789_KK_Z__impl_winrt__6B_;
  result = a1;
  *a1 = v4;
  return result;
}
