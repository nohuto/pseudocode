/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___
 * Callees:
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z
 *     ?InternalAddRef@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(
        __int64 a1,
        __int64 a2)
{
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
    a1,
    a2);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalAddRef((__int64 *)(a1 + 24));
  return a1;
}
