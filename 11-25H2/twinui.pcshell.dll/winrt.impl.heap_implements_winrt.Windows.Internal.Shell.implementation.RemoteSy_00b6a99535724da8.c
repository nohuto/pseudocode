/*
 * XREFs of ??0?$heap_implements@URemoteSystemStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@AEBUhstring@2@AEBW4CloudPCState@Shell@Internal@Windows@2@@Z
 * Callers:
 *     ??$make@URemoteSystemStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@W4CloudPCState@3456@@winrt@@YA?A_PAEBUhstring@0@$$QEAW4CloudPCState@Shell@Internal@Windows@0@@Z
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 * Callees:
 *     ??0?$producers_base@URemoteSystemStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@V?$tuple@URemoteSystemStateChangedEventArgs@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs>::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  const struct winrt::hstring *v5; // r9

  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs,std::tuple<winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs>>::producers_base<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs,std::tuple<winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs>>((_QWORD *)(a1 + 16));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs>::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(a1 + 24), v5);
  *(_DWORD *)(a1 + 32) = *a3;
  *(_QWORD *)a1 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs>::`vftable';
  return a1;
}
