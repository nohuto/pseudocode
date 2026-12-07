/*
 * XREFs of ?GetProcessStartKeyForProcessId@details@DirectLaunch@@YA_KK@Z
 * Callers:
 *     ?EmitManifestedLaunchDelivery@details@DirectLaunch@@YAXW4DirectLaunchScenario@12@PEAUHWND__@@@Z
 * Callees:
 *     ?GetProcessStartKeyFromHandle@details@DirectLaunch@@YA_KPEAX@Z
 */

__int64 __fastcall DirectLaunch::details::GetProcessStartKeyForProcessId(DWORD dwProcessId)
{
  DirectLaunch::details *v1; // rax
  void *v2; // rdx
  DirectLaunch::details *v3; // rdi
  __int64 ProcessStartKeyFromHandle; // rbx

  if ( !dwProcessId )
  {
    return 0LL;
  }
  v1 = (DirectLaunch::details *)OpenProcess(0x1000u, 0, dwProcessId);
  v3 = v1;
  if ( !v1 )
  {
    return 0LL;
  }
  ProcessStartKeyFromHandle = DirectLaunch::details::GetProcessStartKeyFromHandle(v1, v2);
  CloseHandle(v3);
  return ProcessStartKeyFromHandle;
}
