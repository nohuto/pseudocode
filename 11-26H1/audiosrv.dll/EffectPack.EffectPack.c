/*
 * XREFs of ??0EffectPack@@QEAA@PEBU_tlgProvider_t@@PEAVCEndpointCharacteristics@@AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 * Callers:
 *     ?CreateInstanceFromConfiguration@EffectPack@@SAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@3@@Z
 * Callees:
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@H$0?0@gsl@@QEAA@PEAH_K@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ??0SystemEffectDescriptor@@QEAA@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall EffectPack::EffectPack(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9

  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)a1, eHostProcessConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 96), eOffloadConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 192), eLoopbackConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 288), eKeywordDetectorConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 384), eConnectorCount);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 480), eHostProcessConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 576), eOffloadConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 672), eLoopbackConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 768), eKeywordDetectorConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 864), eConnectorCount);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 960), eHostProcessConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 1056), eOffloadConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 1152), eLoopbackConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 1248), eKeywordDetectorConnector);
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 1344), eConnectorCount);
  gsl::span<int,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (gsl::details *)(a1 + 1440),
    a1,
    v9,
    v10);
  gsl::span<int,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (gsl::details *)(a1 + 1456),
    a1 + 480,
    v11,
    v12);
  gsl::span<int,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (gsl::details *)(a1 + 1472),
    a1 + 960,
    v13,
    v14);
  *(_OWORD *)(a1 + 1488) = 0LL;
  *(_QWORD *)(a1 + 1504) = 0LL;
  `eh vector constructor iterator'(
    (char *)(a1 + 1512),
    8LL,
    5LL,
    (void (__fastcall *)(char *))std::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>);
  gsl::span<int,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (gsl::details *)(a1 + 1552),
    a1 + 1512,
    v15,
    v16);
  std::shared_ptr<std::wstring>::shared_ptr<std::wstring>((_QWORD *)(a1 + 1568), a4);
  *(_QWORD *)(a1 + 1584) = a3;
  *(_BYTE *)(a1 + 1592) = 0;
  gsl::span<int,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (gsl::details *)(a1 + 1616),
    a1 + 1596,
    v17,
    v18);
  `eh vector constructor iterator'(
    (char *)(a1 + 1632),
    16LL,
    5LL,
    (void (__fastcall *)(char *))CAudioSignalProcessingModeArray::CAudioSignalProcessingModeArray);
  gsl::span<int,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (gsl::details *)(a1 + 1712),
    a1 + 1632,
    v19,
    v20);
  gsl::span<int,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (gsl::details *)(a1 + 1752),
    a1 + 1728,
    v21,
    v22);
  `eh vector constructor iterator'(
    (char *)(a1 + 1768),
    24LL,
    5LL,
    (void (__fastcall *)(char *))CAudioSignalProcessingModeMap::CAudioSignalProcessingModeMap);
  gsl::span<int,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (gsl::details *)(a1 + 1888),
    a1 + 1768,
    v23,
    v24);
  `eh vector constructor iterator'(
    (char *)(a1 + 1904),
    16LL,
    5LL,
    (void (__fastcall *)(char *))CAudioSignalProcessingModeArray::CAudioSignalProcessingModeArray);
  gsl::span<int,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    (gsl::details *)(a1 + 1984),
    a1 + 1904,
    v25,
    v26);
  *(_QWORD *)(a1 + 2000) = 0LL;
  *(_QWORD *)(a1 + 2008) = 0LL;
  SystemEffectDescriptor::SystemEffectDescriptor((SystemEffectDescriptor *)(a1 + 2016), eHostProcessConnector);
  *(_DWORD *)(a1 + 2112) = 100;
  *(_QWORD *)(a1 + 2120) = a2;
  *(_BYTE *)(a1 + 2128) = 0;
  return a1;
}
