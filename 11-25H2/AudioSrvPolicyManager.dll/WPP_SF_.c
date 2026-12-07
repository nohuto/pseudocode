/*
 * XREFs of WPP_SF_
 * Callers:
 *     ??0CDriverListener@@QEAA@XZ
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?ApplySessionMuteChanges@CApplicationManager@@QEAAJKK@Z
 *     ?CastingStateChanged@CApplication@@QEAAXH@Z
 *     ?CastingStateChanged@CProcess@@QEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0007@@@Z
 *     ?EventWorkerThread@@YAKPEAX@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?UseOfResourceAllowed@CProcess@@UEAAHKW4ResourceType@@@Z
 *     ?VoipCallStateChanged@CApplication@@QEAAXH@Z
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_(TRACEHANDLE a1, USHORT a2, const GUID *a3)
{
  return TraceMessage(a1, 0x2Bu, a3, a2, 0LL);
}
