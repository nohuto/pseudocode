/*
 * XREFs of ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UWebAccount@Credentials@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebAccount@Credentials@Security@34@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@789@KK@Z@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801B4F60
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@0@Z @ 0x180251CFC (-query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@-$abi@UIUn.c)
 */

__int64 __fastcall _QueryInterface___implements_delegate_U__AsyncOperationCompletedHandler_UWebAccount_Credentials_Security_Windows_winrt___Foundation_Windows_winrt__V_lambda_1___1____GetAsyncResultsOrTimeout_UWebAccount_Credentials_Security_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUWebAccount_Credentials_Security_34_AEBV__function___A6A_AU__IAsyncOperation_UWebAccount_Credentials_Security_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_789_KK_Z__impl_winrt__UEAAHAEBUguid_3_PEAPEAX_Z(
        int a1,
        int a2,
        int a3)
{
  return winrt::impl::implements_delegate_base::query_interface(
           a1 + 8,
           a2,
           a3,
           a1,
           (__int64)&winrt::impl::guid_v<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Security::Credentials::WebAccount>>);
}
