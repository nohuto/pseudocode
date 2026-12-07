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
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG64 v14; // rdx
  _DWORD *v15; // rcx
  unsigned int v16; // r14d
  struct tagWND *ThreadDesktopWindow; // rax
  __int64 v18; // r15
  struct tagBWL *v19; // rax
  NTSTATUS v20; // ebx
  int v21; // ecx
  PVOID v22; // rcx
  ULONG v24; // ebx
  _DWORD *v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // [rsp+20h] [rbp-98h]
  _BYTE v32[8]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v33; // [rsp+48h] [rbp-70h]
  _QWORD v34[2]; // [rsp+50h] [rbp-68h] BYREF
  int v35; // [rsp+60h] [rbp-58h]
  int v36; // [rsp+64h] [rbp-54h]
  __int64 CurrentProcess; // [rsp+68h] [rbp-50h]
  PVOID v38; // [rsp+70h] [rbp-48h]
  int v39; // [rsp+78h] [rbp-40h]
  int v40; // [rsp+7Ch] [rbp-3Ch]
  __int64 v41[7]; // [rsp+80h] [rbp-38h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+10h] BYREF
  BOOL v43; // [rsp+D0h] [rbp+18h]

  v43 = IncludeChildren;
  Object = 0LL;
  v11 = 0LL;
  v34[0] = 0LL;
  v34[1] = 0LL;
  v36 = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v41, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v32);
  v15 = *(_DWORD **)(W32GetUserSessionState(v13, v12) + 21056);
  v16 = 2 * (*v15 & 4 | 1);
  if ( ExcludeImmersive && !(unsigned int)CallerCanSeeImmersiveWindows((__int64)v15) )
  {
    v16 |= 0x10u;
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
    v26 = PtiFromThreadId(ThreadId);
    v18 = v26;
    if ( !v26 )
    {
      goto LABEL_34;
    }
    v27 = *(_QWORD *)(v26 + 496);
    if ( !v27 )
    {
      goto LABEL_34;
    }
    ThreadDesktopWindow = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v27 + 8) + 24LL) + 112LL);
  }
  else
  {
    v18 = 0LL;
  }
  if ( !DesktopHandle )
  {
    goto LABEL_7;
  }
  LOBYTE(v14) = 1;
  if ( (int)ValidateHdesk((__int64)DesktopHandle, v14, 1LL, (__int64)&Object) < 0 )
  {
LABEL_22:
    v20 = STATUS_INVALID_HANDLE;
    goto LABEL_18;
  }
  v39 = 0;
  v40 = 0;
  v38 = Object;
  v35 = 1;
  CurrentProcess = PsGetCurrentProcess(v22, v14, v28, v29);
  v20 = MapDesktop((__int64)v34, v30);
  if ( v20 < 0 )
  {
    v21 = 6;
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
    ThreadDesktopWindow = (struct tagWND *)GetThreadDesktopWindow(v18, v14);
    if ( ThreadDesktopWindow )
    {
      goto LABEL_10;
    }
LABEL_34:
    v20 = STATUS_INVALID_HANDLE;
    UserSetLastError(87);
    goto LABEL_18;
  }
  if ( v43 )
  {
    v16 |= 1u;
LABEL_10:
    ThreadDesktopWindow = (struct tagWND *)*((_QWORD *)ThreadDesktopWindow + 14);
  }
LABEL_11:
  v19 = BuildHwndList(ThreadDesktopWindow, v16, v18, 0);
  v11 = v19;
  if ( v19 )
  {
    v24 = ((*((_QWORD *)v19 + 1) - (_QWORD)v19 - 32LL) >> 3) + 1;
    ProbeForWrite(HwndListInformation, 8LL * HwndListInformationLength, 4u);
    v25 = ReturnLength;
    v14 = MmUserProbeAddress;
    if ( (unsigned __int64)ReturnLength >= MmUserProbeAddress )
    {
      v25 = (_DWORD *)MmUserProbeAddress;
    }
    *v25 = *v25;
    if ( v24 > HwndListInformationLength )
    {
      v31 = -1073741789;
    }
    else
    {
      RtlCopyVolatileMemory(HwndListInformation, (char *)v11 + 32, 8LL * v24);
      v31 = 0;
    }
    *ReturnLength = v24;
    v20 = v31;
    goto LABEL_14;
  }
  v20 = STATUS_INVALID_HANDLE;
  v21 = 8;
LABEL_13:
  UserSetLastError(v21);
LABEL_14:
  if ( v11 )
  {
    FreeHwndList(v11, v14);
  }
  v22 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
LABEL_18:
  if ( v32[0] )
  {
    --*(_DWORD *)(v33 + 28);
  }
  UserSessionSwitchLeaveCrit(v22, v14);
  return v20;
}
