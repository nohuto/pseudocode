/*
 * XREFs of ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     ?Allocate@CDspCrossProcessAudioEndpointBase@@UEAAJIPEAPEAUICrossProcessMemory@@@Z
 *     ?Allocate@CSectionBasedCrossProcessMemoryManager@@UEAAJIPEAPEAUICrossProcessMemory@@@Z
 *     ?AllocateCrossProcessAudioDspMemory@CAudioDg_Driver@@UEAAJIKPEAPEAXPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@@Z
 *     ?DisengageClientDrivenMode@CAudioPump@@UEAAJXZ
 *     ?EventHandlerBufferComplete@CAudioPump@@AEAAXPEA_K@Z
 *     ?GetMemory@CCrossProcessFileObjectBasedCPServerMemory@@UEAAJPEAIPEAPEAX@Z
 *     ?GetMemory@CSectionBasedCrossProcessServerMemory@@UEAAJPEAIPEAPEAX@Z
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 *     ?Initialize@CAudioPump@@IEAAJIKPEAUIAudioProcessRT@@PEAUIAudioEndpointRT@@PEAUICrossProcessEventManager@@@Z
 *     ?InitializeEvents@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJXZ
 *     ?RegisterBufferCompletionEventHandle@CDspCrossProcessAudioEndpointBase@@UEAAJPEAX@Z
 *     ?RuntimeClassInitialize@?$CCPAudioHistoryControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAAJPEAUICrossProcessMemory@@@Z
 *     ?RuntimeClassInitialize@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@QEAAJPEAX@Z
 *     ?RuntimeClassInitialize@CAudioDg_Driver@@QEAAJPEAX@Z
 *     ?SendSyncMessage@CAudioDg_Driver@@UEAAJPEAE_K@Z
 *     ?SerializeForRPC@CCrossProcessFileObjectBasedCrossProcessMemory@@UEAAJPEAUCROSSPROCESSFILEOBJECT_CROSSPROCESS_MEMORY@@@Z
 *     ?SerializeForRPC@CSectionBasedCrossProcessMemory@@UEAAJPEAUSTANDARD_CROSSPROCESS_MEMORY@@@Z
 *     ?SerializeForRpc@CStandardEvent@@UEAAJPEAUCP_EVENT_METADATA_BLOB@@@Z
 *     ?SetTimer@CAudioPump@@AEAAJPEAX_J_N@Z
 *     ?ShutdownWorkQueue@CAPOProcessingHostObject@@AEAAJXZ
 *     ?Start@CAudioPump@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 *     ?Start@CDspAudioEndpoint@@UEAAJXZ
 *     ?Stop@CDspAudioEndpoint@@UEAAJXZ
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 *     _lambda_29a295f24fb795ae86329e868208ab38_::operator()
 * Callees:
 *     ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z
 */

__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}
