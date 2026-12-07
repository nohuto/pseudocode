/*
 * XREFs of ??1AudioDeviceBroker@Internal@Devices@Media@Windows@@UEAA@XZ
 * Callers:
 *     ??_EAudioDeviceBroker@Internal@Devices@Media@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$EventSource@U?$ITypedEventHandler@PEAVAudioDeviceBroker@Internal@Devices@Media@Windows@@PEAVAudioDeviceBrokerChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAudioDeviceBroker@Internal@Devices@Media@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Media::Devices::Internal::AudioDeviceBroker::~AudioDeviceBroker(
        Windows::Media::Devices::Internal::AudioDeviceBroker *this,
        volatile int *a2)
{
  __int64 *v3; // r14
  __int64 v4; // rcx
  __int64 *v5; // rdi
  unsigned int i; // esi
  _QWORD *v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // [rsp+50h] [rbp+30h] BYREF
  int v10; // [rsp+58h] [rbp+38h] BYREF
  __int64 v11; // [rsp+60h] [rbp+40h] BYREF
  __int64 v12; // [rsp+68h] [rbp+48h] BYREF

  *(_QWORD *)this = &Windows::Media::Devices::Internal::AudioDeviceBroker::`vftable';
  *((_QWORD *)this + 1) = &Windows::Media::Devices::Internal::AudioDeviceBroker::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Windows::Media::Devices::Internal::AudioDeviceBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v3 = (__int64 *)((char *)this + 64);
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    v9 = 0;
    v10 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 56LL))(v4, &v9);
    v5 = (__int64 *)((char *)this + 72);
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9), &v10);
    for ( i = 0; i < v9; ++i )
    {
      v7 = (_QWORD *)*v3;
      v8 = *(_QWORD *)*v3;
      v11 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD *, _QWORD, __int64 *))(v8 + 48))(v7, i, &v11) >= 0 )
      {
        v12 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*v5 + 48LL))(*v5, i, &v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, v12);
        }
      }
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  else
  {
    v5 = (__int64 *)((char *)this + 72);
  }
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Media::Devices::Internal::AudioDeviceBroker *,Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::~EventSource<Windows::Foundation::ITypedEventHandler<Windows::Media::Devices::Internal::AudioDeviceBroker *,Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>(
    (__int64 *)this + 10,
    a2);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v5);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v3);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Media::Devices::Internal::IAudioDeviceBroker,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Media::Devices::Internal::IAudioDeviceBroker,Microsoft::WRL::FtmBase>((__int64)this);
}
