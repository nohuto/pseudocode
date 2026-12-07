/*
 * XREFs of ?IsOffload@CAudioPump@@QEAA_NXZ
 * Callers:
 *     ?EventHandlerBufferComplete@CAudioPump@@AEAAXPEA_K@Z
 *     ?Initialize@CAudioPump@@IEAAJIKPEAUIAudioProcessRT@@PEAUIAudioEndpointRT@@PEAUICrossProcessEventManager@@@Z
 *     ?Pause@CAudioPump@@UEAAJXZ
 *     ?Resume@CAudioPump@@UEAAJXZ
 *     ?Start@CAudioPump@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CAudioPump::IsOffload(CAudioPump *this)
{
  return *((_BYTE *)this + 4680)
      && CAudioPump::OutputPumpWorkRoutine == *((__int64 (__fastcall **)(CAudioPump *))this + 27);
}
