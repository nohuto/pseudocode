/*
 * XREFs of ?IsWindowFromCallingProcessAndVisible@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z
 *     ?ResultFromLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsWindowFromCallingProcessAndVisible(
        HWND hWnd,
        DWORD *a2,
        int *a3)
{
  int IsWindowFromCallingProcess; // edi
  void *v6; // rbx
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  HANDLE v9; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  dwProcessId = 0;
  IsWindowFromCallingProcess = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(hWnd, &dwProcessId, a3);
  if ( IsWindowFromCallingProcess >= 0 )
  {
    if ( dwProcessId && GetForegroundWindow() == hWnd && IsWindowVisible(hWnd) )
    {
      *a2 = 1;
    }
    if ( !*a2 )
    {
      dwProcessId = 0;
      IsWindowFromCallingProcess = CallerIdentity::GetCallingProcessId(0, &dwProcessId);
      if ( IsWindowFromCallingProcess >= 0 )
      {
        v9 = OpenProcess(0x400u, 0, dwProcessId);
        v6 = v9;
        if ( v9 )
        {
          IsWindowFromCallingProcess = 0;
        }
        else
        {
          IsWindowFromCallingProcess = ResultFromLastError();
          if ( IsWindowFromCallingProcess < 0 )
          {
LABEL_12:
            CAutoHandle<void *>::~CAutoHandle<void *>(&v9);
            return (unsigned int)IsWindowFromCallingProcess;
          }
        }
        dwProcessId = 0;
        CheckRemoteDebuggerPresent(v6, (PBOOL)&dwProcessId);
        *a2 = dwProcessId;
        goto LABEL_12;
      }
    }
  }
  return (unsigned int)IsWindowFromCallingProcess;
}
