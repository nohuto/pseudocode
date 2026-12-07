/*
 * XREFs of ?RuntimeClassInitialize@AudioDeviceBroker@Internal@Devices@Media@Windows@@QEAAJPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VAudioDeviceBroker@Internal@Devices@Media@Windows@@UIAudioDeviceBroker@2345@AEAPEAX@Details@WRL@Microsoft@@YAJPEAPEAUIAudioDeviceBroker@Internal@Devices@Media@Windows@@AEAPEAX@Z
 * Callees:
 *     ??$Callback@U?$ITypedEventHandler@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@PEAVAudioDeviceBrokerChangedEventArgs@2345@@Foundation@Windows@@V_lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@PEAVAudioDeviceBrokerChangedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_@@@Z
 *     ??$CreateExternalObjectVector@VAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@V?$Vector@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@U?$DefaultEqualityPredicate@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@@2785@U?$DefaultVectorOptions@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@@2785@@2Collections@Foundation@5@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@U?$DefaultEqualityPredicate@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@@2785@U?$DefaultVectorOptions@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@@2785@@1234@@Z
 *     ??$MakeAndInitialize@VAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UIAudioDeviceBrokerDevice@2345@AEAPEAX@Details@WRL@Microsoft@@YAJPEAPEAUIAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAPEAX@Z
 *     ??0?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@QEAA@AEBUEventRegistrationTokenEqual@1Devices@Media@4@Upermission@01234@@Z
 *     ??0_lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_@@QEAA@AEBQEAVAudioDeviceBroker@Internal@Devices@Media@Windows@@AEBQ812345@EAAJPEAUIAudioDeviceBrokerDevice@2345@PEAUIAudioDeviceBrokerChangedEventArgs@2345@@Z@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBroker::RuntimeClassInitialize(
        Windows::Media::Devices::Internal::AudioDeviceBroker *this,
        void *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  void *v9; // rax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  Windows::Media::Devices::Internal::AudioDeviceBroker *v13; // r15
  int v14; // eax
  unsigned int v15; // esi
  __int64 v17; // r9
  __int64 v18; // rdx
  __int128 v19; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v20[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  Windows::Media::Devices::Internal::AudioDeviceBroker *v22; // [rsp+90h] [rbp+38h] BYREF
  void *v23; // [rsp+98h] [rbp+40h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+50h] BYREF

  v23 = a2;
  v24 = 0LL;
  v25 = 0LL;
  *(_QWORD *)&v19 = Windows::Media::Devices::Internal::AudioDeviceBroker::OnModuleChanged;
  DWORD2(v19) = 0;
  v22 = this;
  v4 = _lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_::_lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_((__int64)v20, &v22, &v19);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *,Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs *>,_lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_>(
    (__int64 *)&v22,
    v4);
  if ( !a2 )
  {
    v15 = -2147467261;
    v17 = 2147500035LL;
    v18 = 1381LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)v17);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
    return v15;
  }
  v5 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Media::Devices::Internal::AudioDeviceBrokerDevice,Windows::Foundation::Collections::Internal::Vector<Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *>>>(
         v5,
         (__int64 *)this + 8);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1382LL,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)(unsigned int)v6);
    if ( v22 )
    {
      (*(void (__fastcall **)(Windows::Media::Devices::Internal::AudioDeviceBroker *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    return v7;
  }
  v8 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  *((_QWORD *)this + 9) = 0LL;
  v9 = operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9
    && (v10 = Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>((__int64)v9)) != 0 )
  {
    v7 = 0;
    *((_QWORD *)this + 9) = v10;
  }
  else
  {
    v7 = -2147024882;
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1383LL,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)v7);
    if ( v22 )
    {
      (*(void (__fastcall **)(Windows::Media::Devices::Internal::AudioDeviceBroker *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    return v7;
  }
  v24 = 0LL;
  v11 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Media::Devices::Internal::AudioDeviceBrokerDevice,Windows::Media::Devices::Internal::IAudioDeviceBrokerDevice,void * &>(
          &v24,
          &v23);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1384LL,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)(unsigned int)v11);
    if ( v22 )
    {
      (*(void (__fastcall **)(Windows::Media::Devices::Internal::AudioDeviceBroker *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    }
    return v7;
  }
  v12 = v24;
  v13 = v22;
  v14 = (*(__int64 (__fastcall **)(__int64, Windows::Media::Devices::Internal::AudioDeviceBroker *, __int64 *))(*(_QWORD *)v24 + 64LL))(
          v24,
          v22,
          &v25);
  v15 = v14;
  if ( v14 < 0 )
  {
    v17 = (unsigned int)v14;
    v18 = 1385LL;
    goto LABEL_32;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 104LL))(*((_QWORD *)this + 8), v12);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 104LL))(*((_QWORD *)this + 9), v25);
  if ( v13 )
  {
    (*(void (__fastcall **)(Windows::Media::Devices::Internal::AudioDeviceBroker *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return 0LL;
}
