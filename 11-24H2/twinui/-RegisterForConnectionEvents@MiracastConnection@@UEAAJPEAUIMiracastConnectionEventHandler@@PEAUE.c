/*
 * XREFs of ?RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUEventRegistrationToken@@PEAW4MiracastConnectionState@@@Z @ 0x1802FB380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1801845E8 (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@W.c)
 *     ??$CreateGitHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAPEAU3@@Z @ 0x1802F926C (--$CreateGitHelper@UIMiracastConnectionEventHandlerAdapter@@V-$GitPtrSupportsAgile@UIMiracastCon.c)
 *     ??$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Z @ 0x1802F9980 (--$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAda.c)
 */

__int64 __fastcall MiracastConnection::RegisterForConnectionEvents(
        MiracastConnection *this,
        struct IUnknown *a2,
        struct IUnknown **a3,
        enum MiracastConnectionState *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v8; // ebx
  IUnknown *v9; // rdi
  IUnknown *pUnk; // [rsp+20h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+28h] [rbp-8h] BYREF
  struct IUnknown *v13; // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown *v14; // [rsp+68h] [rbp+38h] BYREF

  v14 = a2;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  pUnk = 0LL;
  v12 = v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandler * &>(
         &pUnk,
         &v14);
  if ( v8 >= 0 )
  {
    v9 = pUnk;
    if ( pUnk )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      v8 = Windows::Internal::Details::CreateGitHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>>(
             v9,
             &v13);
      if ( v8 >= 0 )
      {
        if ( v13 )
          v8 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
                 (__int64)this + 160,
                 v13,
                 v9->__vftable[1].QueryInterface,
                 a3);
        else
          v8 = -2147024809;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      if ( v8 >= 0 )
        *(_DWORD *)a4 = *((_DWORD *)this + 36);
    }
    else
    {
      v8 = -2147024809;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v12);
  return (unsigned int)v8;
}
