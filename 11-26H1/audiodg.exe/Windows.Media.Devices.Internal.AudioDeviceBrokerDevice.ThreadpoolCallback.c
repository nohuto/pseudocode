/*
 * XREFs of ?ThreadpoolCallback@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@PEAVAudioDeviceBrokerChangedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@PEAVAudioDeviceBrokerChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@PEAVAudioDeviceBrokerChangedEventArgs@4567@@Z
 *     ??0AudioDeviceBrokerChangedEventArgs@Internal@Devices@Media@Windows@@QEAA@PEAUIBuffer@Streams@Storage@4@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VAudioDeviceBrokerChangedEventArgs@Internal@Devices@Media@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::ThreadpoolCallback(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  __int64 *Ptr; // rcx
  __int64 v7; // rax
  struct Windows::Storage::Streams::IBuffer *v8; // r15
  void *v9; // rax
  Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs *v10; // rbx
  volatile int *v11; // rdx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  struct Windows::Storage::Streams::IBuffer *v13; // [rsp+28h] [rbp-20h] BYREF
  void *v14[3]; // [rsp+30h] [rbp-18h] BYREF
  char v15; // [rsp+88h] [rbp+40h] BYREF

  wil::CoInitializeEx(&v15);
  if ( Context )
  {
    v12 = 0;
    while ( (*(int (__fastcall **)(PVOID, int *))(*(_QWORD *)Context[24].Ptr + 56LL))(Context[24].Ptr, &v12) >= 0 && v12 )
    {
      v14[0] = 0LL;
      v13 = 0LL;
      Ptr = (__int64 *)Context[24].Ptr;
      v7 = *Ptr;
      v13 = 0LL;
      (*(void (__fastcall **)(__int64 *, _QWORD, struct Windows::Storage::Streams::IBuffer **))(v7 + 48))(
        Ptr,
        0LL,
        &v13);
      if ( v13 )
      {
        (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Context[24].Ptr + 96LL))(Context[24].Ptr, 0LL);
        v8 = v13;
        v9 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
        v14[0] = v9;
        v10 = 0LL;
        if ( v9 )
        {
          v14[0] = 0LL;
          v10 = Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs::AudioDeviceBrokerChangedEventArgs(
                  (Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs *)v9,
                  v8);
        }
        Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(v14);
        v14[0] = v10;
        if ( v10 )
        {
          Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *,Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *,Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs *>(
            (__int64)&Context[19],
            (__int64)Context,
            (__int64)v10);
        }
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v13);
      wil::com_ptr_t<Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs,wil::err_returncode_policy>::~com_ptr_t<Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs,wil::err_returncode_policy>(
        (__int64 *)v14,
        v11);
    }
    AcquireSRWLockExclusive(Context + 27);
    v14[0] = &Context[27];
    if ( !LOBYTE(Context[28].Ptr) )
    {
      SetThreadpoolWait(Wait, Context[23].Ptr, 0LL);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)v14);
  }
  if ( v15 )
  {
    CoUninitialize();
  }
}
