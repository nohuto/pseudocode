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
  __int64 v9; // rdx
  unsigned __int64 ProcessInfo; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  ULONG64 v13; // rcx
  _BYTE v15[24]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+68h] [rbp-40h]
  __int64 v17; // [rsp+C8h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v17, 1LL);
  CLockProcessByPid::CLockProcessByPid((__int64)v15, a1, 4096, v6, 1);
  v7 = 0;
  if ( !v16 )
  {
    v8 = 87;
LABEL_5:
    UserSetLastError(v8);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v15, v11);
    goto LABEL_11;
  }
  ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v15);
  if ( !ProcessInfo )
  {
    v8 = 5;
    goto LABEL_5;
  }
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v15, v9);
  v12 = *(unsigned int *)(ProcessInfo + 912);
  v13 = MmUserProbeAddress;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (_DWORD *)MmUserProbeAddress;
  }
  *a2 = v12;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (_DWORD *)MmUserProbeAddress;
  }
  *a3 = 0;
  v7 = 1;
LABEL_11:
  UserSessionSwitchLeaveCrit(v13, v12);
  return v7;
}
