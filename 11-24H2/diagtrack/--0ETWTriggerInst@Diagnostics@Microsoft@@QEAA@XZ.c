/*
 * XREFs of ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B27EC
 * Callers:
 *     ??$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1800656EC (--$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVETWTriggerInst@Dia.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x1800B2120 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800B253C (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x18024C160 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2844 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B292C (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerInst *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerInst::`vftable';
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 928));
  *((_BYTE *)this + 1064) &= 0xFCu;
  *((_QWORD *)this + 134) = 0LL;
  *((_BYTE *)this + 1080) = 0;
  return this;
}
