/*
 * XREFs of ?Release@?$implements_delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_176__@?0???$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@1234@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8678@EAAJUUserWatcher@System@34@UUserChangedEventArgs@System@34@@Z@Z@@impl@winrt@@UEAAIXZ @ 0x180251780
 * Callers:
 *     <none>
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800CEDAC (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x180251CDC (-decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ.c)
 */

__int64 __fastcall _Release___implements_delegate_U__TypedEventHandler_UUserWatcher_System_Windows_winrt__UUserChangedEventArgs_234__Foundation_Windows_winrt__V_lambda_176____0_____0VUserManager_Diagnostics_Microsoft__P8012_EAAJUUserWatcher_System_Windows_winrt__UUserChangedEventArgs_456__Z_1234_QEAA_PEAVUserManager_Diagnostics_Microsoft__P8678_EAAJUUserWatcher_System_34_UUserChangedEventArgs_System_34__Z_Z__impl_winrt__UEAAIXZ(
        char *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::implements_delegate_base::decrement_reference((winrt::impl::implements_delegate_base *)(a1 + 8));
  if ( !v2 && a1 )
  {
    winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
