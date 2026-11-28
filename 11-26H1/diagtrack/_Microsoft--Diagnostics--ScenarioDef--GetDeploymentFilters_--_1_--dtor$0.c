/*
 * XREFs of _Microsoft::Diagnostics::ScenarioDef::GetDeploymentFilters_::_1_::dtor$0 @ 0x1803852DA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18016A97C (--1-$vector@V-$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V-$alloca.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetDeploymentFilters_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>::~vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioTelemetryEventDef const>>(*(_QWORD **)(a2 + 120));
  }
  return result;
}
