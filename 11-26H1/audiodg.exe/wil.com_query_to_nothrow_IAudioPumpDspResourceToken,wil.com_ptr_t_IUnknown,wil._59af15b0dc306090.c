/*
 * XREFs of ??$com_query_to_nothrow@UIAudioPumpDspResourceToken@@AEAV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@wil@@YAJAEAV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@0@PEAPEAUIAudioPumpDspResourceToken@@@Z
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

__int64 __fastcall wil::com_query_to_nothrow<IAudioPumpDspResourceToken,wil::com_ptr_t<IUnknown,wil::err_returncode_policy> &>(
        _QWORD *a1,
        __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_01627553_b4d6_4355_aa15_94838dfe3b14, a2);
}
