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
  __int128 v8; // [rsp+38h] [rbp-40h] BYREF
  __int128 v9; // [rsp+48h] [rbp-30h]
  __int128 v10; // [rsp+58h] [rbp-20h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (__int128 *)MmUserProbeAddress;
  }
  v8 = *a1;
  v9 = a1[1];
  v10 = a1[2];
  v6 = 0;
  if ( ValidateHwnd(v8) )
  {
    v6 = xxxTranslateMessage((__int64)&v8, a2);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
