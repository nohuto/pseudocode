/*
 * XREFs of NtUserBuildHwndList
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     BuildHwndList
 *     CallerCanSeeImmersiveWindows
 *     FreeHwndList
 *     GetThreadDesktopWindow
 *     MapDesktop
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

NTSTATUS NtUserBuildHwndList(
        HANDLE DesktopHandle,
        HWND ParentWindowHandle,
        BOOL IncludeChildren,
        BOOL ExcludeImmersive,
        ULONG ThreadId,
        ULONG HwndListInformationLength,
        PVOID HwndListInformation,
        PULONG ReturnLength)
{
  struct tagBWL *v11; // rsi
  __int64 v12; // rcx
  ULONG64 v13; // rdx
  _DWORD *v14; // rcx
  int v15; // r14d
  struct tagWND *ThreadDesktopWindow; // rax
  __int64 v17; // r15
  struct tagBWL *v18; // rax
  NTSTATUS v19; // ebx
  int v20; // ecx
  PVOID v21; // rcx
  ULONG v23; // ebx
  _DWORD *v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // [rsp+20h] [rbp-98h]
  _BYTE v31[8]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v32; // [rsp+48h] [rbp-70h]
  _QWORD v33[2]; // [rsp+50h] [rbp-68h] BYREF
  int v34; // [rsp+60h] [rbp-58h]
  int v35; // [rsp+64h] [rbp-54h]
  __int64 CurrentProcess; // [rsp+68h] [rbp-50h]
  PVOID v37; // [rsp+70h] [rbp-48h]
  int v38; // [rsp+78h] [rbp-40h]
  int v39; // [rsp+7Ch] [rbp-3Ch]
  __int64 v40[7]; // [rsp+80h] [rbp-38h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+10h] BYREF
  BOOL v42; // [rsp+D0h] [rbp+18h]

  v42 = IncludeChildren;
  Object = 0LL;
  v11 = 0LL;
  v33[0] = 0LL;
  v33[1] = 0LL;
  v35 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v40, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v31);
  v14 = *(_DWORD **)(W32GetUserSessionState(v12) + 21056);
  v15 = 2 * (*v14 & 4 | 1);
  if ( ExcludeImmersive && !(unsigned int)CallerCanSeeImmersiveWindows((__int64)v14) )
  {
    LOBYTE(v15) = v15 | 0x10;
  }
  if ( ParentWindowHandle )
  {
    ThreadDesktopWindow = (struct tagWND *)ValidateHwnd((__int64)ParentWindowHandle);
    if ( !ThreadDesktopWindow )
    {
      goto LABEL_22;
    }
  }
  else
  {
    ThreadDesktopWindow = 0LL;
  }
  if ( ThreadId )
  {
    v25 = PtiFromThreadId(ThreadId);
    v17 = v25;
    if ( !v25 )
    {
      goto LABEL_34;
    }
    v26 = *(_QWORD *)(v25 + 496);
    if ( !v26 )
    {
      goto LABEL_34;
    }
    ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 24LL) + 112LL);
  }
  else
  {
    v17 = 0LL;
  }
  if ( !DesktopHandle )
  {
    goto LABEL_7;
  }
  LOBYTE(v13) = 1;
  if ( (int)ValidateHdesk((__int64)DesktopHandle, v13, 1LL, (__int64)&Object) < 0 )
  {
LABEL_22:
    v19 = STATUS_INVALID_HANDLE;
    goto LABEL_18;
  }
  v38 = 0;
  v39 = 0;
  v37 = Object;
  v34 = 1;
  CurrentProcess = PsGetCurrentProcess(v21, v13, v27, v28);
  v19 = MapDesktop((__int64)v33, v29);
  if ( v19 < 0 )
  {
    v20 = 6;
    goto LABEL_13;
  }
  ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)Object + 1) + 24LL) + 112LL);
LABEL_7:
  if ( !ThreadDesktopWindow )
  {
    if ( Object )
    {
      goto LABEL_11;
    }
    ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(v17, v13);
    if ( ThreadDesktopWindow )
    {
      goto LABEL_10;
    }
LABEL_34:
    v19 = STATUS_INVALID_HANDLE;
    UserSetLastError(87);
    goto LABEL_18;
  }
  if ( v42 )
  {
    LOBYTE(v15) = v15 | 1;
LABEL_10:
    ThreadDesktopWindow = (struct tagWND *)*((_QWORD *)ThreadDesktopWindow + 14);
  }
LABEL_11:
  v18 = BuildHwndList(ThreadDesktopWindow, v15, v17, 0);
  v11 = v18;
  if ( v18 )
  {
    v23 = ((*((_QWORD *)v18 + 1) - (_QWORD)v18 - 32LL) >> 3) + 1;
    ProbeForWrite(HwndListInformation, 8LL * HwndListInformationLength, 4u);
    v24 = ReturnLength;
    v13 = MmUserProbeAddress;
    if ( (unsigned __int64)ReturnLength >= MmUserProbeAddress )
    {
      v24 = (_DWORD *)MmUserProbeAddress;
    }
    *v24 = *v24;
    if ( v23 > HwndListInformationLength )
    {
      v30 = -1073741789;
    }
    else
    {
      RtlCopyVolatileMemory(HwndListInformation, (char *)v11 + 32, 8LL * v23);
      v30 = 0;
    }
    *ReturnLength = v23;
    v19 = v30;
    goto LABEL_14;
  }
  v19 = STATUS_INVALID_HANDLE;
  v20 = 8;
LABEL_13:
  UserSetLastError(v20);
LABEL_14:
  if ( v11 )
  {
    FreeHwndList(v11);
  }
  v21 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
LABEL_18:
  if ( v31[0] )
  {
    --*(_DWORD *)(v32 + 28);
  }
  UserSessionSwitchLeaveCrit(v21, v13);
  return v19;
}
