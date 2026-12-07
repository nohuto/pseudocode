/*
 * XREFs of ??$?RUConversation@Shell@UI@WindowsUdk@winrt@@@_lambda_5c916081fd24ba04c365b447b063968a_@@QEBA?A_PAEBUConversation@Shell@UI@WindowsUdk@winrt@@AEBUMessageReceivedEventArgs@2345@@Z
 * Callers:
 *     ?Invoke@?$delegate@U?$TypedEventHandler@UConversation@Shell@UI@WindowsUdk@winrt@@UMessageReceivedEventArgs@2345@@Foundation@Windows@winrt@@V_lambda_5c916081fd24ba04c365b447b063968a_@@@impl@winrt@@UEAAHPEAX0@Z
 * Callees:
 *     ??$unbox_value_or@Uhstring@winrt@@$0A@@winrt@@YA?AUhstring@0@AEBUIInspectable@Foundation@Windows@0@AEBU1param@0@@Z
 *     ??$unbox_value_type_or@_N_NAEBUIInspectable@Foundation@Windows@winrt@@AEB_N@impl@winrt@@YA_NAEBUIInspectable@Foundation@Windows@1@AEB_N@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??R?$_Func_class@XW4StorePromptResult@@_N@std@@QEBAXW4StorePromptResult@@_N@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Message@?$consume_WindowsUdk_UI_Shell_IMessageReceivedEventArgs@UIMessageReceivedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=5
void __fastcall _lambda_5c916081fd24ba04c365b447b063968a_::operator()<winrt::WindowsUdk::UI::Shell::Conversation>(
        __int64 a1,
        __int64 a2,
        __int64 **a3)
{
  char v4; // bl
  winrt *v5; // rax
  winrt *v6; // rax
  char v7; // si
  int v8; // r11d
  __int64 v9; // rdx
  volatile signed __int32 *v10; // [rsp+20h] [rbp-69h] BYREF
  __int64 v11; // [rsp+28h] [rbp-61h] BYREF
  __int64 v12; // [rsp+30h] [rbp-59h] BYREF
  __int64 v13[4]; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v14[32]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v15[4]; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v16[9]; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 *v18; // [rsp+108h] [rbp+7Fh] BYREF

  v17 = a2;
  v4 = 0;
  if ( !*(_BYTE *)(*(_QWORD *)a1 + 768LL) )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IMessageReceivedEventArgs<winrt::WindowsUdk::UI::Shell::IMessageReceivedEventArgs>::Message(
      a3,
      &v18);
    winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"Result");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
           &v18,
           v13) )
    {
      *(_BYTE *)(*(_QWORD *)a1 + 768LL) = 1;
      winrt::param::hstring::hstring((winrt::param::hstring *)v14, &pvData);
      winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"Result");
      v5 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
             (__int64 *)&v18,
             (winrt *)&v11,
             v13);
      winrt::unbox_value_or<winrt::hstring,0>(
        (winrt::hstring *)&v10,
        (void (__fastcall ****)(_QWORD, void *, __int64 *))v5,
        (const struct winrt::hstring *)v14);
      if ( v11 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v11);
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"DoNotShowAgain");
      v7 = 0;
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
             &v18,
             v15) )
      {
        LOBYTE(v17) = 0;
        winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"DoNotShowAgain");
        v6 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Lookup(
               (__int64 *)&v18,
               (winrt *)&v12,
               v16);
        v4 = 1;
        if ( *(_QWORD *)v6 )
        {
          if ( winrt::impl::unbox_value_type_or<bool,bool,winrt::Windows::Foundation::IInspectable const &,bool const &>(
                 (void (__fastcall ****)(_QWORD, void *, __int64 *))v6,
                 (__int64)&v17) )
          {
            v7 = 1;
          }
        }
      }
      if ( (v4 & 1) != 0 && v12 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v12);
      }
      if ( winrt::operator==((__int64 *)&v10, (char *)L"Accepted") )
      {
        v8 = 0;
      }
      else if ( winrt::operator==((__int64 *)&v10, (char *)L"Declined") )
      {
        v8 = 1;
      }
      if ( *(_QWORD *)(*(_QWORD *)a1 + 760LL) )
      {
        std::_Func_class<void,enum StorePromptResult,bool>::operator()(*(_QWORD *)a1 + 704LL, v8, v7);
        std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
          *(_QWORD *)a1 + 704LL,
          v9);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  }
}
