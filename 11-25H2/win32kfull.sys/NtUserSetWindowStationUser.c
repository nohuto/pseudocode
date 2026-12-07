/*
 * XREFs of NtUserSetWindowStationUser
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     _SetWindowStationUser
 */

BOOL NtUserSetWindowStationUser(HWINSTA WindowStationHandle, PLUID UserLogonId, PSID UserSid, ULONG UserSidLength)
{
  SIZE_T v4; // rdi
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  PVOID Object; // [rsp+28h] [rbp-30h] BYREF
  _LUID v14; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v15[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v16; // [rsp+48h] [rbp-10h]
  char v17; // [rsp+68h] [rbp+10h]

  v17 = (char)UserLogonId;
  v4 = UserSidLength;
  Object = 0LL;
  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15);
  LOBYTE(v8) = 1;
  if ( (int)ValidateHwinsta((__int64)WindowStationHandle, v8, 0LL, (__int64)&Object) >= 0 )
  {
    if ( (v17 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v14 = *UserLogonId;
    if ( UserSid )
    {
      if ( !(_DWORD)v4 )
      {
        v11 = 0;
LABEL_9:
        ObfDereferenceObject(Object);
        goto LABEL_10;
      }
      ProbeForRead(UserSid, v4, 4u);
    }
    v11 = SetWindowStationUser((__int64)Object, (__int64 *)&v14, UserSid, v4);
    goto LABEL_9;
  }
  v11 = 0;
LABEL_10:
  if ( v15[0] )
  {
    --*(_DWORD *)(v16 + 28);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v11;
}
