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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  void *v15; // rbx
  NTSTATUS v16; // eax
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  HANDLE v20; // rbx
  NTSTATUS v22; // ecx
  ULONG v23; // ecx
  const UNICODE_STRING *NameInfo; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+20h] BYREF

  Handle = 0LL;
  AccessMode = 1;
  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v8, v7);
  if ( !*(_QWORD *)(UserSessionState + 20328) )
  {
    goto LABEL_17;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  if ( CurrentProcessWin32Process )
  {
    v13 = -*(_QWORD *)CurrentProcessWin32Process;
    v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v12;
  }
  v14 = *(_QWORD *)(CurrentProcessWin32Process + 664);
  if ( !v14 )
  {
    v23 = 5;
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(v14 + 64) & 4) != 0 )
  {
    v23 = 1;
    goto LABEL_16;
  }
  v15 = *(_DWORD *)(W32GetUserSessionState(v13, v12) + 50344)
      ? *(void **)(UserSessionState + 20336)
      : *(void **)(UserSessionState + 20328);
  if ( !v15 )
  {
LABEL_17:
    v23 = 110;
    goto LABEL_16;
  }
  if ( (unsigned int)IsCurrentProcessDwm() )
  {
    AccessMode = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Default");
    NameInfo = (const UNICODE_STRING *)ObQueryNameInfo((__int64)v15);
    if ( NameInfo )
    {
      NameInfo = (const UNICODE_STRING *)(ObQueryNameInfo((__int64)v15) + 8);
    }
    if ( !RtlEqualUnicodeString(&DestinationString, NameInfo, 0) )
    {
      a3 = 64;
    }
  }
  v16 = ObOpenObjectByPointer(
          v15,
          a2 != 0 ? 2 : 0,
          0LL,
          a3 | 0x81,
          (POBJECT_TYPE)ExDesktopObjectType,
          AccessMode,
          &Handle);
  if ( v16 < 0 )
  {
    v22 = v16;
LABEL_15:
    Handle = 0LL;
    v23 = RtlNtStatusToDosError(v22);
LABEL_16:
    UserSetLastError(v23);
    goto LABEL_13;
  }
  v17 = OpenDesktopCompletion((__int64)v15, (__int64)Handle, a1);
  if ( v17 < 0 || !(unsigned int)SetHandleFlag((__int64)Handle, 1LL, 1LL) )
  {
    CloseProtectedHandle(Handle, 1);
    if ( v17 >= 0 )
    {
      v17 = -1073741801;
    }
    v22 = v17;
    goto LABEL_15;
  }
LABEL_13:
  v20 = Handle;
  UserSessionSwitchLeaveCrit(v19, v18);
  return v20;
}
