/*
 * XREFs of ?RegisterBrokerEvents@AudioDeviceModulesManager@Devices@Media@Windows@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@AudioDeviceModulesManager@Devices@Media@Windows@@QEAAJPEAX@Z
 * Callees:
 *     ??$Callback@U?$ITypedEventHandler@PEAVAudioDeviceBroker@Internal@Devices@Media@Windows@@PEAVAudioDeviceBrokerChangedEventArgs@2345@@Foundation@Windows@@V_lambda_357e622f493dd307765af87372ae4f21_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVAudioDeviceBroker@Internal@Devices@Media@Windows@@PEAVAudioDeviceBrokerChangedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_357e622f493dd307765af87372ae4f21_@@@Z
 *     ??0_lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_@@QEAA@AEBQEAVAudioDeviceBroker@Internal@Devices@Media@Windows@@AEBQ812345@EAAJPEAUIAudioDeviceBrokerDevice@2345@PEAUIAudioDeviceBrokerChangedEventArgs@2345@@Z@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Media::Devices::AudioDeviceModulesManager::RegisterBrokerEvents(
        Windows::Media::Devices::AudioDeviceModulesManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  Windows::Media::Devices::AudioDeviceModulesManager *v10; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)&v7 = Windows::Media::Devices::AudioDeviceModulesManager::OnModuleChanged;
  DWORD2(v7) = 0;
  v10 = this;
  v2 = _lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_::_lambda_45f8db6875bdc1d8cdb73cc1293a5ca0_((__int64)&v8, &v10, &v7);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Media::Devices::Internal::AudioDeviceBroker *,Windows::Media::Devices::Internal::AudioDeviceBrokerChangedEventArgs *>,_lambda_357e622f493dd307765af87372ae4f21_>(
    (__int64 *)&v10,
    v2);
  v3 = (__int64)v10;
  v4 = (*(__int64 (__fastcall **)(_QWORD, Windows::Media::Devices::AudioDeviceModulesManager *, char *))(**((_QWORD **)this + 13) + 64LL))(
         *((_QWORD *)this + 13),
         v10,
         (char *)this + 120);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *((_BYTE *)this + 128) = 1;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      524LL,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)(unsigned int)v4);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    return v5;
  }
}
