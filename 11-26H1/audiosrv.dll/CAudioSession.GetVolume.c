/*
 * XREFs of ?GetVolume@CAudioSession@@UEAAJPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Sg
 */

__int64 __fastcall CAudioSession::GetVolume(const wchar_t **this, float *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v5; // r8

  v2 = (_RTL_CRITICAL_SECTION *)(this + 92);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 92));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_Sg(WPP_GLOBAL_Control->Logger, 0xFu, v5, this[82], *((float *)this + 194));
  }
  *a2 = *((float *)this + 194);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
