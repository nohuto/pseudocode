/*
 * XREFs of ??R_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@QEBA@XZ
 * Callers:
 *     ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?TryStart@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4MessageReceiverThreadingModel@Shell@UI@WindowsUdk@3@AEBUValueSet@Collections@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall _lambda_4c6e5076c835e9ca8cf481b1dee0d894_::operator()(_QWORD *a1)
{
  struct IInspectableVtbl *lpVtbl; // rdi
  __int64 **v3; // rcx
  const char *v4; // r9
  const char *v5; // [rsp+28h] [rbp-60h]
  _QWORD v6[2]; // [rsp+30h] [rbp-58h] BYREF
  struct winrt::impl::shared_hstring_header *v7; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v8[5]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v10; // [rsp+98h] [rbp+10h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // [rsp+A0h] [rbp+18h] BYREF
  struct winrt::impl::shared_hstring_header *v12; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    winrt::Windows::Foundation::Collections::ValueSet::ValueSet((winrt::Windows::Foundation::Collections::ValueSet *)&v11);
    std::wstring::operator std::basic_string_view<unsigned short>(a1 + 1, v6);
    v7 = *winrt::hstring::hstring(&v12, (__int64)v6);
    lpVtbl = winrt::box_value((winrt *)&v10, (const struct winrt::param::hstring *)&v7).lpVtbl;
    winrt::param::hstring::hstring((winrt::param::hstring *)v8, L"StoreUri");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      &v11,
      v8,
      lpVtbl);
    if ( v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v12);
    v3 = (__int64 **)(*a1 + 696LL);
    if ( *v3 )
    {
      LODWORD(v10) = 0;
      if ( !winrt::impl::consume_WindowsUdk_UI_Shell_IConversation<winrt::WindowsUdk::UI::Shell::IConversation>::TryStart(
              v3,
              (unsigned int *)&v10,
              (__int64 *)&v11) )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          2029LL,
          (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
          (const char *)0x80004005LL,
          (unsigned __int64)"StorePrompt: TryStart failed",
          v5);
      }
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7F2,
      (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
      v4);
  }
}
