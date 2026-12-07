/*
 * XREFs of ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 * Callers:
 *     ??0CLockProcessByPid@@QEAA@PEAXW4LockProcessOptions@@_K@Z
 *     ?CitpSetViewEngagementInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 *     _RegisterLogonProcess
 *     DestroyProcessInfo
 *     NtMITSetInputDelegationMode
 *     NtUserCheckProcessSession
 *     NtUserSetProcessLaunchForegroundPolicy
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HasPrivilege
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CLockProcessByPid::CLockProcessByPid(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6)
{
  _QWORD *v6; // rdi
  int ProcessSessionId; // esi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  NTSTATUS v12; // r14d
  __int64 ProcessSequenceNumber; // rax
  bool v14; // al
  ULONG v15; // edx
  NTSTATUS v16; // eax
  int v17; // eax
  struct tagTHREADINFO *v18; // rax
  PEPROCESS Process; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+28h] BYREF

  *(_QWORD *)(a1 + 24) = 0LL;
  v6 = (_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 20) = a5;
  ProcessSessionId = -1;
  *(_QWORD *)a1 = a2;
  Process = 0LL;
  Handle = 0LL;
  *(_DWORD *)(a1 + 40) = -1;
  *(_DWORD *)(a1 + 12) = a3;
  *(_DWORD *)(a1 + 16) = 512;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v12 = PsLookupProcessByProcessId(*(HANDLE *)a1, &Process);
  if ( v12 >= 0 )
  {
    ProcessSessionId = PsGetProcessSessionIdEx((__int64)Process);
  }
  else
  {
    Process = 0LL;
  }
  *(_DWORD *)(a1 + 8) = v12;
  if ( v12 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (unsigned int)W32GetCurrentWin32kSessionId() != ProcessSessionId )
    {
      *(_DWORD *)(a1 + 8) = -1073740715;
    }
    if ( (*(_DWORD *)(a1 + 20) & 2) != 0 )
    {
      ProcessSequenceNumber = PsGetProcessSequenceNumber((__int64)Process);
      if ( a6 != ProcessSequenceNumber )
      {
        *(_DWORD *)(a1 + 8) = -1073741811;
      }
    }
    if ( (*(_DWORD *)(a1 + 20) & 4) != 0 && (unsigned __int8)PsGetProcessExitProcessCalled((__int64)Process) )
    {
      *(_DWORD *)(a1 + 8) = -1073741558;
    }
    if ( *(int *)(a1 + 8) < 0 )
    {
      goto LABEL_21;
    }
    if ( !*(_DWORD *)(a1 + 12) )
    {
      goto LABEL_19;
    }
    v14 = HasPrivilege(20LL, v9, v10, v11);
    v15 = *(_DWORD *)(a1 + 16) & 0xFFFFFBFF;
    if ( !v14 )
    {
      v15 = *(_DWORD *)(a1 + 16);
    }
    v16 = ObOpenObjectByPointer(Process, v15, 0LL, *(_DWORD *)(a1 + 12), (POBJECT_TYPE)PsProcessType, !v14, &Handle);
    *(_DWORD *)(a1 + 8) = v16;
    if ( v16 < 0 )
    {
LABEL_21:
      ObfDereferenceObject(Process);
    }
    else
    {
LABEL_19:
      *(_QWORD *)(a1 + 24) = Process;
      *(_QWORD *)(a1 + 32) = Handle;
      v17 = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(a1 + 40) = ProcessSessionId;
      if ( (v17 & 8) != 0 )
      {
        v18 = PtiCurrent();
        *v6 = *((_QWORD *)v18 + 48);
        *((_QWORD *)v18 + 48) = v6;
        v6[2] = _lambda_02739f59c5c72c5f20f913f1c43e5320_::_lambda_invoker_cdecl_;
        v6[1] = a1;
      }
    }
  }
  return a1;
}
