/*
 * XREFs of NtUserTranslateMessage
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 *     xxxTranslateMessage
 */

__int64 __fastcall NtUserTranslateMessage(__int128 *a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  struct tagMSG v8; // [rsp+38h] [rbp-40h] BYREF

  memset(&v8, 0, sizeof(v8));
  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (__int128 *)MmUserProbeAddress;
  }
  v8 = *(struct tagMSG *)a1;
  v6 = 0;
  if ( ValidateHwnd((__int64)v8.hwnd) )
  {
    v6 = xxxTranslateMessage(&v8, a2);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
