/*
 * XREFs of ??$Start@$$V@Mitigated@KeyboardOcclusionMitigationTelemetry@@SA?AV01@XZ
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 * Callees:
 *     ??0?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ
 */

KeyboardOcclusionMitigationTelemetry::Mitigated *__fastcall KeyboardOcclusionMitigationTelemetry::Mitigated::Start<>(
        KeyboardOcclusionMitigationTelemetry::Mitigated *this)
{
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  KeyboardOcclusionMitigationTelemetry::Mitigated::StartActivity(this);
  return this;
}
