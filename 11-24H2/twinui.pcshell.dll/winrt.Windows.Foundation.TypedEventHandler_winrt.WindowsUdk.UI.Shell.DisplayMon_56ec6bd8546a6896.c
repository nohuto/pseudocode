/*
 * XREFs of winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs___lambda_5b1893e84c025059ea9350e935de1321___
 * Callers:
 *     ?RegisterForEvents@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _lambda_5b1893e84c025059ea9350e935de1321_::__lambda_5b1893e84c025059ea9350e935de1321_
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs___lambda_5b1893e84c025059ea9350e935de1321___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  _DWORD *v6; // [rsp+30h] [rbp+8h]

  v6 = operator new(40LL);
  v6[2] = 1;
  *((_QWORD *)v6 + 2) = __abi_winrt_ptr_ctor((struct IUnknown *)*a2);
  v4 = a2[1];
  a2[1] = 0LL;
  *((_QWORD *)v6 + 3) = v4;
  *((_QWORD *)v6 + 4) = a2[2];
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v6 = off_18093EB98;
  *a1 = v6;
  lambda_5b1893e84c025059ea9350e935de1321_::__lambda_5b1893e84c025059ea9350e935de1321_((__int64)a2);
  return a1;
}
