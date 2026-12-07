/*
 * XREFs of NtUserGetProcessUIContextInformation
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 */

NTSTATUS NtUserGetProcessUIContextInformation(HANDLE ProcessHandle, PPROCESS_UICONTEXT_INFORMATION UIContext)
{
  PVOID v4; // rsi
  NTSTATUS v5; // edi
  __int64 v6; // rcx
  NTSTATUS v7; // eax
  int ProcessSessionId; // ebx
  __int64 ProcessWin32Process; // rax
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  BOOL v15; // ecx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v17[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 Source; // [rsp+70h] [rbp+8h] BYREF
  PVOID Object; // [rsp+80h] [rbp+18h] BYREF
  PVOID v20; // [rsp+88h] [rbp+20h]

  v4 = 0LL;
  v20 = 0LL;
  Source = 0LL;
  v5 = STATUS_WAIT_1;
  EnterLeaveCritShared::EnterLeaveCritShared(v17, 1LL);
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    v10 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
  }
  else
  {
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(ProcessHandle, 0x1000u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
    v4 = Object;
    v20 = Object;
    if ( v7 < 0 )
    {
      UserSetLastError(87);
      v5 = 0;
      goto LABEL_11;
    }
    ProcessSessionId = PsGetProcessSessionIdEx((__int64)Object);
    if ( ProcessSessionId != (unsigned int)W32GetCurrentWin32kSessionId() )
    {
      v11 = 87;
      goto LABEL_8;
    }
    ProcessWin32Process = PsGetProcessWin32Process((__int64)v4);
    v10 = ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v10 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 12) & 0x21) != 0 )
  {
    Source = (*(_DWORD *)(v10 + 808) >> 4) & 3LL;
    v15 = (*(_BYTE *)(v10 + 808) & 0x40) != 0;
    HIDWORD(Source) = v15;
    if ( (*(_DWORD *)(v10 + 808) & 0x100LL) != 0 )
    {
      HIDWORD(Source) = v15 | 2;
    }
    if ( (unsigned __int64)UIContext >= MmUserProbeAddress )
    {
      UIContext = (PPROCESS_UICONTEXT_INFORMATION)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(UIContext, &Source, 8uLL);
    goto LABEL_9;
  }
  v11 = 1471;
LABEL_8:
  UserSetLastError(v11);
  v5 = 0;
LABEL_9:
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v13, v12);
  return v5;
}
