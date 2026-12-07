/*
 * XREFs of ??2CConnectionNode@@SAPEAX_K@Z
 * Callers:
 *     ?AttachEndpointToConnection@CAudioProcessor2@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?AttachEndpointToConnection@CAudioProcessor@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?CopyEndpointList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@AEBV23@@Z
 *     ?CreateConnection@CDeviceGraphObjectCache@@UEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEA_K@Z
 * Callees:
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 */

PVOID __fastcall CConnectionNode::operator new()
{
  void *v0; // rax
  __int64 v1; // r8

  v0 = (void *)AERTGetDLLRTHeap();
  return AERTAllocate(0xB0uLL, v0, v1);
}
