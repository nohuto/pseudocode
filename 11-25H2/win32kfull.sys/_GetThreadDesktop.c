/*
 * XREFs of _GetThreadDesktop
 * Callers:
 *     EditionGetThreadDesktopEntryPoint
 * Callees:
 *     GetConsoleDesktop
 *     UserSetLastError
 */

HANDLE __fastcall GetThreadDesktop(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rax
  __int64 v3; // rdx
  HANDLE result; // rax
  PRKPROCESS *v5; // rbx
  __int64 CurrentProcessWin32Process; // rax
  HANDLE v7; // rcx
  NTSTATUS v8; // eax
  PVOID v9; // rbx
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 CurrentProcess; // rax
  HANDLE Handle; // [rsp+58h] [rbp+28h] BYREF
  PVOID Object; // [rsp+60h] [rbp+30h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+68h] [rbp+38h] BYREF

  v1 = a1;
  v2 = PtiFromThreadId(a1);
  Object = 0LL;
  v3 = v2;
  Handle = 0LL;
  if ( v2 )
  {
    result = *(HANDLE *)(v2 + 640);
    Handle = result;
    v5 = *(PRKPROCESS **)(v3 + 464);
  }
  else
  {
    if ( (int)GetConsoleDesktop(v1, &Handle, 0LL, (unsigned __int64 *)&Object) < 0 )
    {
      return 0LL;
    }
    v5 = (PRKPROCESS *)Object;
    result = Handle;
  }
  if ( !result )
  {
    return result;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( v5 == (PRKPROCESS *)CurrentProcessWin32Process )
  {
    goto LABEL_7;
  }
  HandleInformation = 0LL;
  KeAttachProcess(*v5);
  Object = 0LL;
  v8 = ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, &HandleInformation);
  v9 = Object;
  v10 = v8;
  KeDetachProcess();
  if ( v10 >= 0
    && (CurrentProcess = PsGetCurrentProcess(v12, v11, v13, v14),
        (unsigned __int8)ObFindHandleForObject(
                           CurrentProcess,
                           (__int64)v9,
                           0LL,
                           (__int64)&HandleInformation,
                           (__int64)&Handle))
    || (v7 = 0LL, Handle = 0LL, v10 >= 0) )
  {
    ObfDereferenceObject(v9);
LABEL_7:
    v7 = Handle;
  }
  if ( !v7 )
  {
    UserSetLastError(5);
    return Handle;
  }
  if ( (unsigned int)SetHandleFlag((__int64)v7, 1LL, 1LL) )
  {
    return Handle;
  }
  return 0LL;
}
