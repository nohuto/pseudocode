/*
 * XREFs of ?GetVolume@CAudioSession@@UEAAJPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Sg
 */

__int64 __fastcall CAudioSession::GetVolume(_RTL_CRITICAL_SECTION *this, float *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // r8

  v2 = this + 20;
  EnterCriticalSection(this + 20);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sg(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, v5, &this[18].DebugInfo->Type, *(float *)&this[21].DebugInfo);
  }
  *a2 = *(float *)&this[21].DebugInfo;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
