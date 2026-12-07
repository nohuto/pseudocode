/*
 * XREFs of ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 * Callers:
 *     ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?GetWindowProcessHandle@@YAPEAXPEAUtagWND@@PEBUtagTHREADINFO@@K@Z
 *     ?IsValid@CProcessAsPid@@QEBA_NXZ
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 *     GetConsoleDesktop
 *     NtUserCheckProcessForClipboardAccess
 *     NtUserDwmValidateWindow
 *     NtUserGetDisplayAutoRotationPreferencesByProcessId
 *     NtUserSetActiveProcessForMonitor
 *     xxxConsoleControl
 *     xxxWaitForInputIdle
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CLockProcessByPid::CLockProcessByPid(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  _QWORD *v5; // rdi
  int ProcessSessionId; // esi
  NTSTATUS v8; // r14d
  char v9; // al
  ULONG v10; // edx
  NTSTATUS v11; // eax
  int v12; // eax
  struct tagTHREADINFO *v13; // rax
  PEPROCESS Process; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+28h] BYREF

  *(_QWORD *)(a1 + 24) = 0LL;
  v5 = (_QWORD *)(a1 + 48);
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
  v8 = PsLookupProcessByProcessId(*(HANDLE *)a1, &Process);
  if ( v8 >= 0 )
  {
    ProcessSessionId = PsGetProcessSessionIdEx((__int64)Process);
  }
  else
  {
    Process = 0LL;
  }
  *(_DWORD *)(a1 + 8) = v8;
  if ( v8 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (unsigned int)W32GetCurrentWin32kSessionId() != ProcessSessionId )
    {
      *(_DWORD *)(a1 + 8) = -1073740715;
    }
    if ( (*(_DWORD *)(a1 + 20) & 2) != 0 && PsGetProcessSequenceNumber((__int64)Process) )
    {
      *(_DWORD *)(a1 + 8) = -1073741811;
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
    v9 = HasPrivilege(20LL);
    v10 = *(_DWORD *)(a1 + 16) & 0xFFFFFBFF;
    if ( !v9 )
    {
      v10 = *(_DWORD *)(a1 + 16);
    }
    v11 = ObOpenObjectByPointer(Process, v10, 0LL, *(_DWORD *)(a1 + 12), (POBJECT_TYPE)PsProcessType, v9 ^ 1, &Handle);
    *(_DWORD *)(a1 + 8) = v11;
    if ( v11 < 0 )
    {
LABEL_21:
      ObfDereferenceObject(Process);
    }
    else
    {
LABEL_19:
      *(_QWORD *)(a1 + 24) = Process;
      *(_QWORD *)(a1 + 32) = Handle;
      v12 = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(a1 + 40) = ProcessSessionId;
      if ( (v12 & 8) != 0 )
      {
        v13 = PtiCurrent();
        *v5 = *((_QWORD *)v13 + 48);
        *((_QWORD *)v13 + 48) = v5;
        v5[2] = _lambda_02739f59c5c72c5f20f913f1c43e5320_::_lambda_invoker_cdecl_;
        v5[1] = a1;
      }
    }
  }
  return a1;
}
