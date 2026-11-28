/*
 * XREFs of _lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_ @ 0x1803315C0
 * Callers:
 *     CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___::_CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___ @ 0x180331688 (CDispatchNotification__lambda_6d63b24307e8dbf56959c6fde0623a82___--_CDispatchNotification__lambd.c)
 *     ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x180335720 (-OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z.c)
 *     _CObservableItemSink::OnCancelled_::_1_::dtor$2 @ 0x180606766 (_CObservableItemSink--OnCancelled_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
