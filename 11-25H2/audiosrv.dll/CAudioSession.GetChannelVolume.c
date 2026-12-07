/*
 * XREFs of ?GetChannelVolume@CAudioSession@@UEAAJIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     WPP_SF_qdg
 */

__int64 __fastcall CAudioSession::GetChannelVolume(_RTL_CRITICAL_SECTION *this, unsigned int a2, float *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  __int64 v4; // rbp
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]

  v3 = this + 20;
  v4 = a2;
  v7 = 0;
  EnterCriticalSection(this + 20);
  if ( (unsigned int)v4 >= LODWORD(this[23].SpinCount) )
  {
    v7 = -2147024809;
    AudSrvTraceLoggingErrorHelper("CAudioSession::GetChannelVolume", 1308, -2147024809);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v9 = v4;
      WPP_SF_qdg(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
        this,
        v9,
        *((float *)&this[24].DebugInfo->Type + v4));
    }
    *a3 = *((float *)&this[24].DebugInfo->Type + v4);
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v7;
}
