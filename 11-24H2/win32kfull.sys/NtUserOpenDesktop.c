/*
 * XREFs of NtUserOpenDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _OpenDesktop
 *     UserSetLastError
 */

HANDLE NtUserOpenDesktop(PCOBJECT_ATTRIBUTES ObjectAttributes, ULONG Flags, ACCESS_MASK DesiredAccess)
{
  void *v5; // rbp
  __int64 v7; // rdx
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  ULONG v12; // eax
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  v13 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = OpenDesktop((struct _OBJECT_ATTRIBUTES *)ObjectAttributes, v7, Flags, DesiredAccess, (HANDLE *)&v13);
  if ( v8 < 0 )
  {
    v12 = RtlNtStatusToDosError(v8);
    UserSetLastError(v12);
  }
  else
  {
    v5 = (void *)v13;
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v5;
}
