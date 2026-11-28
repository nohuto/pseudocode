/*
 * XREFs of ?AddImageDownloaded@CConnectedSearchShellService@@UEAAJPEAUIImageDownloadedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x180183C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectedSearchShellService::AddImageDownloaded(
        CConnectedSearchShellService *this,
        struct IImageDownloadedEventHandler *a2,
        struct EventRegistrationToken *a3)
{
  if ( a2 )
    return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             (char *)this + 584,
             a2,
             *(_QWORD *)(*(_QWORD *)a2 + 24LL),
             a3);
  else
    return 2147942487LL;
}
