/*
 * XREFs of ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x18020B9E4
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x180208FA0 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisService@Iris@Services@Wind.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAIXZ @ 0x180208FF0 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisService@Iris@_ea_180208FF0.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@V_lambda_9c8b20db8eb808b06263938b63690377_@@@impl@winrt@@UEAAIXZ @ 0x180328930 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@Win.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall winrt::impl::implements_delegate_base::decrement_reference(volatile signed __int32 *this)
{
  return winrt::impl::atomic_ref_count::operator--(this);
}
