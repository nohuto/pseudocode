/*
 * XREFs of ?GetProcessId@CAudioSession@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::GetProcessId(const wchar_t **this, unsigned int *a2)
{
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      (__int64)&WPP_8e8ffb3e526439d0704926ed02d12d50_Traceguids,
      this[82]);
  }
  result = *((_DWORD *)this + 162) != 0 ? 0x889000D : 0;
  *a2 = *(_DWORD *)((char *)this + (-(__int64)(*((_DWORD *)this + 162) != 0) & 0xFFFFFFFFFFFFFE4CuLL) + 640);
  return result;
}
