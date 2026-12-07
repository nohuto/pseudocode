/*
 * XREFs of NtUserOpenThreadDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _OpenThreadDesktop
 *     UserSetLastError
 */

HANDLE __fastcall NtUserOpenThreadDesktop(unsigned int a1, char a2, int a3, int a4)
{
  HANDLE v6; // r14
  NTSTATUS v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG v13; // eax
  HANDLE v14; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  v9 = OpenThreadDesktop(a1, a2, a3, a4, &v14);
  if ( v9 < 0 )
  {
    v13 = RtlNtStatusToDosError(v9);
    UserSetLastError(v13);
  }
  else
  {
    v6 = v14;
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v6;
}
