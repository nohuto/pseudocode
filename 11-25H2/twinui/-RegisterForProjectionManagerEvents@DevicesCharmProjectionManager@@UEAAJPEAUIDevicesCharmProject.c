/*
 * XREFs of ?RegisterForProjectionManagerEvents@DevicesCharmProjectionManager@@UEAAJPEAUIDevicesCharmProjectionManagerEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x1802FA280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x180183C58 (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@W.c)
 *     ??$CreateGitHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@PEAPEAU3@@Z @ 0x1802F7F5C (--$CreateGitHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V-$GitPtrSupportsAgile@UI.c)
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Z @ 0x1802F85F8 (--$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjection.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::RegisterForProjectionManagerEvents(
        DevicesCharmProjectionManager *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  int v5; // ebx
  IUnknown *v6; // rdi
  IUnknown *pUnk[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown *v9; // [rsp+58h] [rbp+28h] BYREF
  struct IUnknown *v10; // [rsp+68h] [rbp+38h] BYREF

  v9 = a2;
  pUnk[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)pUnk);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandlerAdapter,IDevicesCharmProjectionManagerEventHandler * &>(
         pUnk,
         &v9);
  if ( v5 >= 0 )
  {
    v6 = pUnk[0];
    if ( pUnk[0] )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
      v5 = Windows::Internal::Details::CreateGitHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>>(
             v6,
             &v10);
      if ( v5 >= 0 )
      {
        if ( v10 )
          v5 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
                 (__int64)this + 56,
                 v10,
                 v6->__vftable[1].QueryInterface,
                 a3);
        else
          v5 = -2147024809;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    }
    else
    {
      v5 = -2147024809;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)pUnk);
  return (unsigned int)v5;
}
