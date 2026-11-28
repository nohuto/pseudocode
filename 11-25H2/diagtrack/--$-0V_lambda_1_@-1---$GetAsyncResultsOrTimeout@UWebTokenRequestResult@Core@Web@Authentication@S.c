/*
 * XREFs of ??$?0V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@234@KK@Z@@?$AsyncOperationCompletedHandler@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@23@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@678@KK@Z@@Z @ 0x18017C2F8
 * Callers:
 *     ??$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x180019EAC (--$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winr.c)
 * Callees:
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B260 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0implements_delegate_base@impl@winrt@@QEAA@XZ @ 0x18017C58C (--0implements_delegate_base@impl@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall ____0V_lambda_1___1____GetAsyncResultsOrTimeout_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt__AEBV__function___A6A_AU__IAsyncOperation_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_234_KK_Z____AsyncOperationCompletedHandler_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Foundation_Windows_winrt__QEAA_V_lambda_1___1____GetAsyncResultsOrTimeout_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUWebTokenRequestResult_Core_Web_Authentication_Security_23_AEBV__function___A6A_AU__IAsyncOperation_UWebTokenRequestResult_Core_Web_Authentication_Security_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_678_KK_Z__Z(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // r8
  char *v6; // [rsp+38h] [rbp+10h]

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
  *a1 = v4;
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(a2);
  return a1;
}
