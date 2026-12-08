/*
 * XREFs of ?AddClientReference@CAudioSession@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_qdd
 */

__int64 __fastcall CAudioSession::AddClientReference(CAudioSession *this, char a2)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 82);
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 83);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qdd(WPP_GLOBAL_Control->Logger, 0x3Bu, (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids);
  }
  return 0LL;
}
