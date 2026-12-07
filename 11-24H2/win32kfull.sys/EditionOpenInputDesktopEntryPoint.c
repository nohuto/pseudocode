/*
 * XREFs of EditionOpenInputDesktopEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     CloseProtectedHandle
 *     OpenDesktopCompletion
 *     UserSetLastError
 */

HANDLE __fastcall EditionOpenInputDesktopEntryPoint(char a1, int a2, int a3)
{
  KPROCESSOR_MODE AccessMode; // si
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 UserSessionState; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  void *v17; // rbx
  NTSTATUS v18; // eax
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  HANDLE v22; // rbx
  NTSTATUS v24; // ecx
  ULONG v25; // ecx
  const UNICODE_STRING *NameInfo; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+20h] BYREF

  Handle = 0LL;
  AccessMode = 1;
  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v7);
  if ( !*(_QWORD *)(UserSessionState + 20328) )
  {
    goto LABEL_17;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
  if ( CurrentProcessWin32Process )
  {
    v11 = -*(_QWORD *)CurrentProcessWin32Process;
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v12 = *(_QWORD *)(CurrentProcessWin32Process + 664);
  if ( !v12 )
  {
    v25 = 5;
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(v12 + 64) & 4) != 0 )
  {
    v25 = 1;
    goto LABEL_16;
  }
  v17 = *(_DWORD *)(W32GetUserSessionState(v11) + 50344)
      ? *(void **)(UserSessionState + 20336)
      : *(void **)(UserSessionState + 20328);
  if ( !v17 )
  {
LABEL_17:
    v25 = 110;
    goto LABEL_16;
  }
  if ( (unsigned int)IsCurrentProcessDwm(v14, v13, v15, v16) )
  {
    AccessMode = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Default");
    NameInfo = (const UNICODE_STRING *)ObQueryNameInfo((__int64)v17);
    if ( NameInfo )
    {
      NameInfo = (const UNICODE_STRING *)(ObQueryNameInfo((__int64)v17) + 8);
    }
    if ( !RtlEqualUnicodeString(&DestinationString, NameInfo, 0) )
    {
      a3 = 64;
    }
  }
  v18 = ObOpenObjectByPointer(
          v17,
          a2 != 0 ? 2 : 0,
          0LL,
          a3 | 0x81,
          (POBJECT_TYPE)ExDesktopObjectType,
          AccessMode,
          &Handle);
  if ( v18 < 0 )
  {
    v24 = v18;
LABEL_15:
    Handle = 0LL;
    v25 = RtlNtStatusToDosError(v24);
LABEL_16:
    UserSetLastError(v25);
    goto LABEL_13;
  }
  v19 = OpenDesktopCompletion((__int64)v17, (__int64)Handle, a1);
  if ( v19 < 0 || !(unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
  {
    CloseProtectedHandle(Handle, 1);
    if ( v19 >= 0 )
    {
      v19 = -1073741801;
    }
    v24 = v19;
    goto LABEL_15;
  }
LABEL_13:
  v22 = Handle;
  UserSessionSwitchLeaveCrit(v21, v20);
  return v22;
}
