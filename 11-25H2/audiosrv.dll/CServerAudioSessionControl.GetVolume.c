/*
 * XREFs of ?GetVolume@CServerAudioSessionControl@@UEAAJPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_SS
 */

__int64 __fastcall CServerAudioSessionControl::GetVolume(CServerAudioSessionControl *this, float *a2)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_SS(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_107d044d66f03ac8dbb72b876c94cd4d_Traceguids, 0LL, 0LL);
  }
  return (*(__int64 (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 9) + 272LL))(*((_QWORD *)this + 9), a2);
}
