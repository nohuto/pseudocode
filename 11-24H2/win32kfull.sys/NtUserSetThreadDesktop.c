/*
 * XREFs of NtUserSetThreadDesktop
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 *     xxxSetThreadDesktop
 */

BOOL NtUserSetThreadDesktop(HDESK DesktopHandle)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  NTSTATUS v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  NTSTATUS v8; // ebx
  BOOL v9; // ebx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  PVOID Object; // [rsp+40h] [rbp+18h] BYREF

  Object = 0LL;
  EnterCrit(0LL, 0LL);
  LOBYTE(v2) = 1;
  v5 = ValidateHdesk((__int64)DesktopHandle, v2, 0LL, (__int64)&Object);
  if ( v5 < 0 )
  {
    if ( DesktopHandle
      || (v11 = *(_QWORD *)(W32GetUserGdiSessionState(v4, v3) + 40), PsGetCurrentProcess(v13, v12, v14, v15) != v11) )
    {
      v9 = 0;
      goto LABEL_4;
    }
    v5 = xxxSetThreadDesktop(0LL, 0LL);
    v8 = v5;
  }
  else
  {
    v5 = xxxSetThreadDesktop(DesktopHandle, (__int64)Object);
    ObfDereferenceObject(Object);
    v8 = v5;
  }
  v9 = v8 >= 0;
  if ( v5 < 0 )
  {
LABEL_4:
    SetLastNtError(v5);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
