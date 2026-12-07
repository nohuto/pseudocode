/*
 * XREFs of ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 * Callers:
 *     ??$?RUConversation@Shell@UI@WindowsUdk@winrt@@@_lambda_5c916081fd24ba04c365b447b063968a_@@QEBA?A_PAEBUConversation@Shell@UI@WindowsUdk@winrt@@AEBUMessageReceivedEventArgs@2345@@Z
 *     ??$get_value_or@Uhstring@winrt@@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@@ValueSetUtils@@YA?AUhstring@winrt@@AEBU12@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@2@U12@@Z
 *     ?HandleCloseWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?HandleSwitchToWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     UnderlayInstance::OnMessageReceived$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  signed int v5; // eax
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  char v9; // [rsp+50h] [rbp+8h] BYREF
  signed int v10; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a1;
  v3 = *a2;
  v7 = 0;
  v9 = 0;
  v4 = *v2;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, char *))(v4 + 64))(v2, v3, &v9);
  winrt::check_hresult(&v10, v5, &v7);
  return v9;
}
