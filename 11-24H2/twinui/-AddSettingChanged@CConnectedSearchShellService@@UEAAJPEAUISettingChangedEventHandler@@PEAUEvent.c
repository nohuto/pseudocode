/*
 * XREFs of ?AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x1801848B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUISettingChangedEventHandler@@PEAPEAU3@@Z @ 0x18017DFC8 (--$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Win.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1801845E8 (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@W.c)
 */

__int64 __fastcall CConnectedSearchShellService::AddSettingChanged(
        CConnectedSearchShellService *this,
        struct ISettingChangedEventHandler *a2,
        struct IUnknown **a3)
{
  int v6; // ebx
  struct IUnknown *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    v6 = Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(
           (__int64)a2,
           &v8);
    if ( v6 >= 0 )
    {
      if ( v8 )
        v6 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
               (__int64)this + 528,
               v8,
               *(void **)(*(_QWORD *)a2 + 24LL),
               a3);
      else
        v6 = -2147024809;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
