/*
 * XREFs of ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z
 * Callers:
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z
 *     ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(HWND hWnd, _DWORD *a2, int *a3)
{
  int v3; // ebx
  int CallingProcessId; // edi
  DWORD v8; // [rsp+48h] [rbp+10h] BYREF
  DWORD dwProcessId; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  *a2 = 0;
  v8 = 0;
  CallingProcessId = CallerIdentity::GetCallingProcessId(0, &v8);
  if ( CallingProcessId >= 0 )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    LOBYTE(v3) = dwProcessId == v8;
    *a2 = v3;
  }
  return (unsigned int)CallingProcessId;
}
