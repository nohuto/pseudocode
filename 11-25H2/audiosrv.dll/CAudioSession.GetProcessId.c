/*
 * XREFs of ?GetProcessId@CAudioSession@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::GetProcessId(const wchar_t **this, unsigned int *a2)
{
  int v4; // eax
  unsigned int v5; // ecx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
      this[90]);
  }
  v4 = *((_DWORD *)this + 178);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 51);
  }
  else
  {
    v5 = *((_DWORD *)this + 176);
  }
  *a2 = v5;
  return v4 != 0 ? 0x889000D : 0;
}
