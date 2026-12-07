/*
 * XREFs of NtUserGetDisplayAutoRotationPreferencesByProcessId
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetDisplayAutoRotationPreferencesByProcessId(unsigned int a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // r9
  int v7; // ebx
  int v8; // ecx
  unsigned __int64 ProcessInfo; // rdi
  __int64 v10; // rdx
  ULONG64 v11; // rcx
  _BYTE v13[24]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v14; // [rsp+68h] [rbp-40h]
  __int64 v15; // [rsp+C8h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v15, 1LL);
  CLockProcessByPid::CLockProcessByPid((__int64)v13, a1, 4096, v6, 1);
  v7 = 0;
  if ( !v14 )
  {
    v8 = 87;
LABEL_5:
    UserSetLastError(v8);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v13);
    goto LABEL_11;
  }
  ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v13);
  if ( !ProcessInfo )
  {
    v8 = 5;
    goto LABEL_5;
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v13);
  v10 = *(unsigned int *)(ProcessInfo + 912);
  v11 = MmUserProbeAddress;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (_DWORD *)MmUserProbeAddress;
  }
  *a2 = v10;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (_DWORD *)MmUserProbeAddress;
  }
  *a3 = 0;
  v7 = 1;
LABEL_11:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v7;
}
