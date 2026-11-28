/*
 * XREFs of ??$Start@$$V@Mitigated@KeyboardOcclusionMitigationTelemetry@@SA?AV01@XZ @ 0x18024C6E4
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18008EA6C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18024C714 (--0-$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ @ 0x18024D2A8 (-StartActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXXZ.c)
 */

KeyboardOcclusionMitigationTelemetry::Mitigated *__fastcall KeyboardOcclusionMitigationTelemetry::Mitigated::Start<>(
        KeyboardOcclusionMitigationTelemetry::Mitigated *this)
{
  wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &KeyboardOcclusionMitigationTelemetry::Mitigated::`vftable';
  KeyboardOcclusionMitigationTelemetry::Mitigated::StartActivity(this);
  return this;
}
