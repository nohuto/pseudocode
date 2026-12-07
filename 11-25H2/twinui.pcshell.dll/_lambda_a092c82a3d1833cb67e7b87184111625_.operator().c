/*
 * XREFs of ??R_lambda_a092c82a3d1833cb67e7b87184111625_@@QEBA@XZ
 * Callers:
 *     ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_a092c82a3d1833cb67e7b87184111625_@@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?TryStart@?$consume_WindowsUdk_UI_Shell_IConversation@UIConversation@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4MessageReceiverThreadingModel@Shell@UI@WindowsUdk@3@AEBUValueSet@Collections@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall _lambda_a092c82a3d1833cb67e7b87184111625_::operator()(_QWORD *a1)
{
  struct IInspectableVtbl *lpVtbl; // rdi
  __int64 **v3; // rcx
  const char *v4; // r9
  _QWORD v5[2]; // [rsp+20h] [rbp-58h] BYREF
  struct winrt::impl::shared_hstring_header *v6; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v7[5]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v9; // [rsp+80h] [rbp+8h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+88h] [rbp+10h] BYREF
  struct winrt::impl::shared_hstring_header *v11; // [rsp+90h] [rbp+18h] BYREF

  if ( *(_QWORD *)(*a1 + 696LL) )
  {
    try
    {
      winrt::Windows::Foundation::Collections::ValueSet::ValueSet((winrt::Windows::Foundation::Collections::ValueSet *)&v10);
      std::wstring::operator std::basic_string_view<unsigned short>(a1 + 1, v5);
      v6 = *winrt::hstring::hstring(&v11, (__int64)v5);
      lpVtbl = winrt::box_value((winrt *)&v9, (const struct winrt::param::hstring *)&v6).lpVtbl;
      winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"StoreUri");
      winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
        &v10,
        v7,
        lpVtbl);
      if ( v9 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v9);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v11);
      v3 = (__int64 **)(*a1 + 696LL);
      LODWORD(v9) = 0;
      winrt::impl::consume_WindowsUdk_UI_Shell_IConversation<winrt::WindowsUdk::UI::Shell::IConversation>::TryStart(
        v3,
        (unsigned int *)&v9,
        (__int64 *)&v10);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x796,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        v4);
    }
  }
}
