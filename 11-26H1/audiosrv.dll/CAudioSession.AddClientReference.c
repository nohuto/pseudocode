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
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Bu, (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids);
  }
  return 0LL;
}
