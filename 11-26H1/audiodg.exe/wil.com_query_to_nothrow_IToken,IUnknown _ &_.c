/*
 * XREFs of ??$com_query_to_nothrow@UIToken@@AEAPEAUIUnknown@@@wil@@YAJAEAPEAUIUnknown@@PEAPEAUIToken@@@Z
 * Callers:
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDeviceGraphBufferFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDeviceGraphBufferFactory@@@Z
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDspAudioEndpointFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspAudioEndpointFactory@@@Z
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDspAudioProcessingObjectFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspAudioProcessingObjectFactory@@@Z
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDspAudioProcessorFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspAudioProcessorFactory@@@Z
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDspAudioPumpFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspAudioPumpFactory@@@Z
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDspCrossProcessAudioEndpointFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspCrossProcessAudioEndpointFactory@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_query_to_nothrow<IToken,IUnknown * &>(_QWORD *a1, __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_8c664f90_67ed_42d8_bb70_03a237d43466, a2);
}
