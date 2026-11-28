/*
 * XREFs of ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800B1CE4
 * Callers:
 *     ??$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YAXAEAVETWTriggerInst@Diagnostics@Microsoft@@$$QEAVETWTriggerDef@23@@Z @ 0x18018B3E0 (--$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YAXAEAVETW.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x180232380 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B1D4C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B292C (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerInst *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerInst::`vftable';
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 928),
    a2);
  *((_BYTE *)this + 1064) &= 0xFCu;
  *((_QWORD *)this + 134) = 0LL;
  *((_BYTE *)this + 1080) = 0;
  return this;
}
