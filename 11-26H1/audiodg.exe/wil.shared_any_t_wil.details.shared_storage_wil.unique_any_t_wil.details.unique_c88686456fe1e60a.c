/*
 * XREFs of ??1?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     _CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V0_SpatialVolatileControlData_V0_SpatialControlData_V0_::CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V0_SpatialVolatileControlData_V0_SpatialControlData_V0__::_1_::dtor$2
 *     _CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1_::CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1__::_1_::dtor$2
 *     _CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1_::InitializeCPMemory_::_1_::dtor$2
 *     _PublishApoTelemetry_::_1_::dtor$39
 *     _PublishApoTelemetry_::_1_::dtor$41
 *     _QueueInitialEnvironmentStatusNotification_::_1_::dtor$1
 *     _QueueInitialMicBoostNotification_::_1_::dtor$0
 *     _QueueInitialVolumeNotification_::_1_::dtor$0
 *     _util::MakeAtomicObj_ClockingSection_util::NoSerializationPolicy_util::AtomicObjBase_ClockingSection_util::AtomicObj_ClockingSection_util::NoSerializationPolicy__util::AtomicObjState_util::NoSerializationPolicy_::Storage__::_1_::dtor$0
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>::~shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>>(
        PROPVARIANT *a1)
{
  std::_Ref_count_base *QuadPart; // rcx

  QuadPart = (std::_Ref_count_base *)a1->hVal.QuadPart;
  if ( QuadPart )
  {
    std::_Ref_count_base::_Decref(QuadPart);
  }
}
