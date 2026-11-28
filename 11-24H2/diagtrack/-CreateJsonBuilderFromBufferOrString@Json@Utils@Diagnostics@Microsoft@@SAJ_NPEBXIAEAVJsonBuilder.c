/*
 * XREFs of ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x180061D5C
 * Callers:
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1800619E8 (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180064DC8 (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180223DF0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180224E7C (-ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VIoRequest@Diag.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1802359BC (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18005AEEC (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x180061DD8 (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?StringToJsonBuilder@Json@Utils@Diagnostics@Microsoft@@SA?AVJsonBuilder@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1802260FC (-StringToJsonBuilder@Json@Utils@Diagnostics@Microsoft@@SA-AVJsonBuilder@@V-$basic_string_view@DU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
        char a1,
        void *a2,
        unsigned int a3,
        struct JsonBuilder *a4)
{
  JsonBuilder *v5; // rax
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rax
  void *lpMem[4]; // [rsp+20h] [rbp-48h] BYREF
  void *v10; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( a1 )
    {
      lpMem[0] = a2;
      lpMem[1] = (void *)a3;
      v8 = Microsoft::Diagnostics::Utils::Json::StringToJsonBuilder(&v10, lpMem);
      JsonBuilder::operator=(a4, v8);
      JsonInternal::PodVectorBase::Deallocate(v10);
    }
    else
    {
      v5 = JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, a2, a3);
      JsonBuilder::operator=(a4, v5);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x53,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\JsonUtils.h",
                           v6);
  }
  return result;
}
