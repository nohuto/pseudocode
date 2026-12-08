/*
 * XREFs of ??$CreateInstance@UDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@AEBUDisplayRegion@WindowManagement@UI@56@@?$composable_factory@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@SA?AUDesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@2@AEBUIInspectable@Foundation@72@AEAU8972@AEBUDisplayRegion@WindowManagement@UI@72@@Z
 * Callers:
 *     ?CreateInstance@?$produce@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@UIDesktopSnapLayoutManagerFactory@34567@@impl@winrt@@UEAAHPEAX0PEAPEAX1@Z
 * Callees:
 *     ??$create_and_initialize@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@AEBUDisplayRegion@WindowManagement@UI@67@@impl@winrt@@YAPEAUDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@1@AEBUDisplayRegion@WindowManagement@UI@71@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?attach_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::composable_factory<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager>::CreateInstance<winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager,winrt::Windows::UI::WindowManagement::DisplayRegion const &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3,
        struct winrt::Windows::UI::WindowManagement::DisplayRegion *a4)
{
  winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 (__fastcall **v9)(_QWORD, __int64 *, __int64 *); // rax
  signed int v10; // eax
  unsigned int v12; // [rsp+28h] [rbp-18h] BYREF
  __int128 v13; // [rsp+30h] [rbp-10h]
  struct IUnknown v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+68h] [rbp+28h] BYREF

  v14.lpVtbl = (IUnknownVtbl *)a1;
  v7 = winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager,winrt::Windows::UI::WindowManagement::DisplayRegion const &>(a4);
  *((_QWORD *)v7 + 3) = *a2;
  v14.lpVtbl = 0LL;
  winrt::attach_abi(
    (winrt *)&v14,
    (struct IUnknown *)(((unsigned __int64)v7 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64)),
    (char *)v7 + 16);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)a3, &v14);
  if ( v14.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v14);
  }
  v8 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))*a3;
  if ( *a3 )
  {
    v9 = *v8;
    v15 = 0LL;
    v12 = 0;
    v13 = 0LL;
    v10 = (*v9)(
            v8,
            &winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::IDesktopSnapLayoutManager>,
            &v15);
    winrt::check_hresult((signed int *)&v14, v10, &v12);
    *a1 = v15;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
