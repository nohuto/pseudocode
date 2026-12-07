/*
 * XREFs of winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs_::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___
 * Callers:
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs_::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___(
        _QWORD *a1,
        _QWORD *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rcx
  std::_Ref_count_base *v6; // rcx

  v4 = operator new(0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 2) = *a2;
    *((_QWORD *)v4 + 3) = a2[1];
    *a2 = 0LL;
    a2[1] = 0LL;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v4 = off_180633970;
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  v6 = (std::_Ref_count_base *)a2[1];
  if ( v6 )
  {
    std::_Ref_count_base::_Decwref(v6);
  }
  return a1;
}
