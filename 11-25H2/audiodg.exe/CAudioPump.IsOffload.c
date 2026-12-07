/*
 * XREFs of ?IsOffload@CAudioPump@@QEAA_NXZ
 * Callers:
 *     ?EventHandlerBufferComplete@CAudioPump@@AEAAXPEA_K@Z
 *     ?Initialize@CAudioPump@@UEAAJIKPEAUIAudioProcessRT@@PEAUIAudioEndpointRT@@PEAUICrossProcessEventManager@@@Z
 *     ?Pause@CAudioPump@@UEAAJXZ
 *     ?Resume@CAudioPump@@UEAAJXZ
 *     ?Start@CAudioPump@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CAudioPump::IsOffload(__int64 (__fastcall **this)(CAudioPump *this))
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 4680) )
  {
    if ( CAudioPump::OutputPumpWorkRoutine == this[27] )
    {
      return 1;
    }
  }
  return result;
}
