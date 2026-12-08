/*
 * XREFs of ?OnProcessTerminated@CAudioSession@@UEAAXPEAUIAudioProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PostStateCheckExpirationWork@CAudioSession@@AEAAXXZ
 *     WPP_SF_q
 */

void __fastcall CAudioSession::OnProcessTerminated(CAudioSession *this, struct IAudioProcess *a2)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(
      WPP_GLOBAL_Control->Logger,
      0x3Eu,
      (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
      (char *)this - 8);
  }
  CAudioSession::PostStateCheckExpirationWork((CAudioSession *)((char *)this - 8));
}
