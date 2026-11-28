/*
 * XREFs of ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@234@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@789@KK@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x180163400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18016342C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall _Invoke___delegate_U__AsyncOperationCompletedHandler_UIInspectable_Foundation_Windows_winrt___Foundation_Windows_winrt__V_lambda_1___1____GetAsyncResultsOrTimeout_UIInspectable_Foundation_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUIInspectable_234_AEBV__function___A6A_AU__IAsyncOperation_UIInspectable_Foundation_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_789_KK_Z__impl_winrt__UEAAHPEAXH_Z(
        __int64 a1,
        void *a2)
{
  wil::details **v2; // rax
  wil::details *v3; // rcx

  v2 = *(wil::details ***)(a1 + 16);
  v3 = 0LL;
  if ( v2 )
    v3 = *v2;
  wil::details::SetEvent(v3, a2);
  return 0LL;
}
