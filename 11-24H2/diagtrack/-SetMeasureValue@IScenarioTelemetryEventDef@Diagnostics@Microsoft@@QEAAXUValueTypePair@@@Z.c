/*
 * XREFs of ?SetMeasureValue@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAAXUValueTypePair@@@Z @ 0x180279C84
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180112CE4 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Construct_in_place@UValueTypePair@@AEAU1@@std@@YAXAEAUValueTypePair@@0@Z @ 0x180276480 (--$_Construct_in_place@UValueTypePair@@AEAU1@@std@@YAXAEAUValueTypePair@@0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::SetMeasureValue(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi

  v3 = a1 + 136;
  if ( *(_BYTE *)(a1 + 176) )
  {
    std::wstring::operator=((char *)v3, (char *)a2);
    *(_DWORD *)(v3 + 32) = *(_DWORD *)(a2 + 32);
  }
  else
  {
    std::_Construct_in_place<ValueTypePair,ValueTypePair &>((ValueTypePair *)v3, (const struct ValueTypePair *)a2);
    *(_BYTE *)(v3 + 40) = 1;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a2);
}
