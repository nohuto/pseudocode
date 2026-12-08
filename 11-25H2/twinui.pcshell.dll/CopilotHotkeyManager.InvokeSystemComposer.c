/*
 * XREFs of ?InvokeSystemComposer@CopilotHotkeyManager@@QEAAXPEBG@Z
 * Callers:
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@AEAV?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@@tip2@@@Z
 *     ?OnMessage@CopilotHotkeyManager@@UEAAJI_K_J@Z
 *     ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 * Callees:
 *     ??$box_value@_J$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_J@Z
 *     ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z
 *     ??$box_value@U_GUID@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBU_GUID@@@Z
 *     ??$CopilotHotkeyInvoked@AEAW4IMMERSIVE_HOT_KEY_ID@@AEAY0P@$$CBGIIAEAU_GUID@@@CopilotHotkeyManagerTelemetry@@SAXAEAW4IMMERSIVE_HOT_KEY_ID@@AEAY0P@$$CBG$$QEAI2AEAU_GUID@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58381341@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Create@ShellHostComponent@Shell@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?Launch@?$consume_WindowsUdk_UI_Shell_IShellHostComponent@UIShellHostComponent@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUValueSet@Collections@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=6
void __fastcall CopilotHotkeyManager::InvokeSystemComposer(CopilotHotkeyManager *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  __int64 *v5; // rbx
  __int64 *v6; // rbx
  __int64 *v7; // rbx
  struct IInspectableVtbl *lpVtbl; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11[4]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v12[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+20h] BYREF
  volatile signed __int32 *v14; // [rsp+B0h] [rbp+30h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+B8h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58381341>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58381341>::GetImpl'::`2'::impl);
  LODWORD(v13) = 5;
  LODWORD(v14) = *((_DWORD *)this + 167);
  CopilotHotkeyManagerTelemetry::CopilotHotkeyInvoked<enum IMMERSIVE_HOT_KEY_ID &,unsigned short const (&)[15],unsigned int,unsigned int,_GUID &>(
    (int *)this + 144,
    v4,
    (int *)&v14,
    (int *)&v13,
    (__int128 *)((char *)this + 180));
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"SystemComposerControl");
  winrt::WindowsUdk::UI::Shell::ShellHostComponent::Create((const struct winrt::param::hstring *)&v10, v11);
  winrt::Windows::Foundation::Collections::ValueSet::ValueSet((winrt::Windows::Foundation::Collections::ValueSet *)&v15);
  v5 = winrt::box_value<_GUID,0>(&v13, (__int128 *)((char *)this + 180));
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"conversationId");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
    &v15,
    v11,
    (struct IInspectableVtbl *)v5);
  if ( v13 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v13);
  }
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v14 = (volatile signed __int32 *)SystemTimeAsFileTime;
  v6 = winrt::box_value<__int64,0>(&v13, (__int64 *)&v14);
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"activationTimestampTicks");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
    &v15,
    v11,
    (struct IInspectableVtbl *)v6);
  if ( v13 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v13);
  }
  LOBYTE(v13) = 1;
  v7 = winrt::box_value<bool,0>((__int64 *)&v14, (char *)&v13);
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"toggleVisibility");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
    &v15,
    v11,
    (struct IInspectableVtbl *)v7);
  if ( v14 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
  }
  v11[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v14, a2);
  lpVtbl = winrt::box_value((winrt *)&v13, (const struct winrt::param::hstring *)v11).lpVtbl;
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"entryPoint");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
    &v15,
    v12,
    lpVtbl);
  if ( v13 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v13);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
  winrt::impl::consume_WindowsUdk_UI_Shell_IShellHostComponent<winrt::WindowsUdk::UI::Shell::IShellHostComponent>::Launch(
    &v10,
    (__int64 *)&v15);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
}
