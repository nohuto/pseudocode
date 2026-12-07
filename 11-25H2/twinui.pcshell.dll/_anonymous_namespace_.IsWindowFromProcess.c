/*
 * XREFs of _anonymous_namespace_::IsWindowFromProcess
 * Callers:
 *     _anonymous_namespace_::DoesRequestorMeetPinningForegroundRequirements
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall anonymous_namespace_::IsWindowFromProcess(HWND a1, void *a2)
{
  DWORD ProcessId; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  dwProcessId = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  ProcessId = GetProcessId(a2);
  return dwProcessId == ProcessId;
}
