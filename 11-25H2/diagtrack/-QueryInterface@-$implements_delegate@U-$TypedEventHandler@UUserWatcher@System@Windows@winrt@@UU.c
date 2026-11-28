/*
 * XREFs of ?QueryInterface@?$implements_delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_179__@?0???$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@1234@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8678@EAAJUUserWatcher@System@34@UUserChangedEventArgs@System@34@@Z@Z@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801FCEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@0@Z @ 0x1801FD76C (-query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@-$abi@UIUn.c)
 */

__int64 __fastcall _QueryInterface___implements_delegate_U__TypedEventHandler_UUserWatcher_System_Windows_winrt__UUserChangedEventArgs_234__Foundation_Windows_winrt__V_lambda_179____0_____0VUserManager_Diagnostics_Microsoft__P8012_EAAJUUserWatcher_System_Windows_winrt__UUserChangedEventArgs_456__Z_1234_QEAA_PEAVUserManager_Diagnostics_Microsoft__P8678_EAAJUUserWatcher_System_34_UUserChangedEventArgs_System_34__Z_Z__impl_winrt__UEAAHAEBUguid_3_PEAPEAX_Z(
        int a1,
        int a2,
        int a3)
{
  return winrt::impl::implements_delegate_base::query_interface(
           a1 + 8,
           a2,
           a3,
           a1,
           (__int64)&winrt::impl::guid_v<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::System::UserWatcher,winrt::Windows::System::UserChangedEventArgs>>);
}
