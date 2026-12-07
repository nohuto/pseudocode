/*
 * XREFs of ??0?$heap_implements@UProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@AEBUhstring@2@AEBIAEB_N@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 *     ?UnregisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXI@Z
 * Callees:
 *     ??0?$producers_base@UProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@V?$tuple@UProcessInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs>::heap_implements<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4)
{
  const struct winrt::hstring *v7; // r10

  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs,std::tuple<winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs>>::producers_base<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs,std::tuple<winrt::Windows::Internal::Shell::ProcessInfoChangedEventArgs>>((_QWORD *)(a1 + 16));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(a1 + 24), v7);
  *(_DWORD *)(a1 + 32) = *a3;
  *(_BYTE *)(a1 + 36) = *a4;
  *(_QWORD *)a1 = &winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs::`vftable';
  return a1;
}
