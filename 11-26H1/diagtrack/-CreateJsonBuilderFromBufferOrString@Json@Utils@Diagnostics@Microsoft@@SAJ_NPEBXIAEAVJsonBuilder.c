/*
 * XREFs of ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x18007B9BC
 * Callers:
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x18007B2B8 (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180157F10 (-ReadAggregateDataFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026CF30 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026DF80 (-ProcessScenarioObjectRequest@Agent@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VIoRequest@Diag.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x180279AE0 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 * Callees:
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x1800608A0 (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18006D5C0 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?StringToJsonBuilder@Json@Utils@Diagnostics@Microsoft@@SA?AVJsonBuilder@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18026F24C (-StringToJsonBuilder@Json@Utils@Diagnostics@Microsoft@@SA-AVJsonBuilder@@V-$basic_string_view@DU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
        char a1,
        void *a2,
        unsigned int a3,
        struct JsonBuilder *a4)
{
  __int64 *v5; // rax
  const char *v6; // r9
  __int64 result; // rax
  __int64 *v8; // rax
  void *lpMem[4]; // [rsp+20h] [rbp-48h] BYREF
  void *v10; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( a1 )
    {
      lpMem[0] = a2;
      lpMem[1] = (void *)a3;
      v8 = (__int64 *)Microsoft::Diagnostics::Utils::Json::StringToJsonBuilder(&v10, lpMem);
      JsonBuilder::operator=((__int64)a4, v8);
      JsonInternal::PodVectorBase::Deallocate(v10);
    }
    else
    {
      v5 = (__int64 *)JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, a2, a3);
      JsonBuilder::operator=((__int64)a4, v5);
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
