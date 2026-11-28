/*
 * XREFs of ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x1801FE2DC
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UIInspectable@Foundation@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUIInspectable@234@AEBV?$function@$$A6A?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@789@KK@Z@@impl@winrt@@UEAAIXZ @ 0x18001A100 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIInspectable@Foundation@Window.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_1_@?1???$GetAsyncResultsOrTimeout@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUWebTokenRequestResult@Core@Web@Authentication@Security@34@AEBV?$function@$$A6A?AU?$IAsyncOperation@UWebTokenRequestResult@Core@Web@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@789@KK@Z@@impl@winrt@@UEAAIXZ @ 0x18001AC00 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UWebTokenRequestResult@Core@Web.c)
 *     ?Release@?$implements_delegate@U?$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@234@@Foundation@Windows@winrt@@V_lambda_176__@?0???$?0VUserManager@Diagnostics@Microsoft@@P8012@EAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@456@@Z@1234@QEAA@PEAVUserManager@Diagnostics@Microsoft@@P8678@EAAJUUserWatcher@System@34@UUserChangedEventArgs@System@34@@Z@Z@@impl@winrt@@UEAAIXZ @ 0x1801FDBA0 (-Release@-$implements_delegate@U-$TypedEventHandler@UUserWatcher@System@Windows@winrt@@UUserChan.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall winrt::impl::implements_delegate_base::decrement_reference(volatile signed __int32 *this)
{
  return winrt::impl::atomic_ref_count::operator--(this);
}
