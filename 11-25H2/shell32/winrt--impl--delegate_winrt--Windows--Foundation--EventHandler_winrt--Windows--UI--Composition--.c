/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke @ 0x18051F060
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1801BB8D8 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ @ 0x18051F5C4 (-_RemoveInvalidDevices@Composition@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  __int128 v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 && std::_Ref_count_base::_Incref_nz(v2) )
    v3 = *(_OWORD *)(a1 + 16);
  else
    v3 = 0LL;
  if ( (_QWORD)v3 )
    Composition::_RemoveInvalidDevices((Composition *)v3);
  if ( *((_QWORD *)&v3 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v3 + 1));
  return 0LL;
}
