/*
 * XREFs of ??$make@URemoteSystemWindowAddedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBUWindowId@UI@56@@winrt@@YA?A_PAEBUhstring@0@AEBUWindowId@UI@Windows@0@@Z
 * Callers:
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 * Callees:
 *     ??0?$producers_base@URemoteSystemWindowAddedEventArgs@implementation@Shell@Internal@Windows@winrt@@V?$tuple@URemoteSystemWindowAddedEventArgs@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemWindowAddedEventArgs,winrt::hstring const &,winrt::Windows::UI::WindowId const &>(
        _QWORD *a1,
        const struct winrt::hstring *a2,
        _QWORD *a3)
{
  _QWORD *v7; // [rsp+50h] [rbp+8h]

  v7 = operator new(40LL);
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::RemoteSystemWindowAddedEventArgs,std::tuple<winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>>::producers_base<winrt::Windows::Internal::Shell::implementation::RemoteSystemWindowAddedEventArgs,std::tuple<winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>>(v7 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v7[1] = 1LL;
  *v7 = &winrt::Windows::Internal::Shell::implementation::RemoteSystemWindowAddedEventArgs::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(v7 + 3), a2);
  v7[4] = *a3;
  *v7 = &winrt::Windows::Internal::Shell::implementation::RemoteSystemWindowAddedEventArgs::`vftable';
  *a1 = v7 + 2;
  return a1;
}
