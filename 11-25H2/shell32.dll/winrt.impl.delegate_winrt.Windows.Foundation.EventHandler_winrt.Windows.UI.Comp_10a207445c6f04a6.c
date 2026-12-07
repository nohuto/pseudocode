/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ
 *     ?_RemoveInvalidDevices@Composition@@IEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  __int128 v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v2 && std::_Ref_count_base::_Incref_nz(v2) )
  {
    v3 = *(_OWORD *)(a1 + 16);
  }
  else
  {
    v3 = 0LL;
  }
  if ( (_QWORD)v3 )
  {
    Composition::_RemoveInvalidDevices((Composition *)v3);
  }
  if ( *((_QWORD *)&v3 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v3 + 1));
  }
  return 0LL;
}
