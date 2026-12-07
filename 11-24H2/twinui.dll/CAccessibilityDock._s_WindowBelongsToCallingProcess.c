/*
 * XREFs of ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z
 *     ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z
 */

__int64 __fastcall CAccessibilityDock::_s_WindowBelongsToCallingProcess(HWND hWnd)
{
  __int64 result; // rax
  DWORD v3; // [rsp+38h] [rbp+10h] BYREF
  DWORD dwProcessId; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  result = CallerIdentity::GetCallingProcessId(0, &v3);
  if ( (int)result >= 0 )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    return dwProcessId != v3 ? 0x80070005 : 0;
  }
  return result;
}
