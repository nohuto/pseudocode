/*
 * XREFs of ??1CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 * Callers:
 *     ??1?$module_count_wrapper@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@@details@wil@@UEAA@XZ
 *     ??_GCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 *     _winrt::impl::heap_implements_wil::details::module_count_wrapper_winrt::Windows::Internal::Shell::implementation::CloudPCComponent___::heap_implements_wil::details::module_count_wrapper_winrt::Windows::Internal::Shell::implementation::CloudPCComponent____::_1_::dtor$1
 * Callees:
 *     ??1immersive_shell_component@winrt@@UEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@USearchAppHost@Shell@UI@WindowsUdk@winrt@@Uhstring@5@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::~CloudPCComponent(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  __int64 *v2; // rcx
  Concurrency::details::_RefCounter *v3; // rcx
  Concurrency::details::_RefCounter *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  Concurrency::details::_RefCounter *v6; // rcx

  v2 = (__int64 *)((char *)this + 160);
  if ( *v2 )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::WindowsUdk::UI::Shell::SearchAppHost,winrt::hstring>>>::unconditional_release_ref(v2);
  }
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    Concurrency::details::_RefCounter::_Destroy(v3);
  }
  v4 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 18);
  if ( v4 )
  {
    Concurrency::details::_RefCounter::_Destroy(v4);
  }
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 17);
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  v6 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 14);
  if ( v6 )
  {
    Concurrency::details::_RefCounter::_Destroy(v6);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::implementation::CloudPCComponent *)((char *)this + 104));
  winrt::immersive_shell_component::~immersive_shell_component(this);
}
