/*
 * XREFs of SetLocalTime @ 0x18018C3C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     LocalSystemTimeToLocalFileTimeInternal @ 0x180099CC0 (LocalSystemTimeToLocalFileTimeInternal.c)
 */

BOOL __stdcall SetLocalTime(const SYSTEMTIME *lpSystemTime)
{
  LARGE_INTEGER *v1; // r9
  int v3; // edx
  int v4; // ebx
  BOOL v5; // edi
  PVOID ReturnedState; // [rsp+20h] [rbp-10h] BYREF
  __int64 Privilege; // [rsp+58h] [rbp+28h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  LARGE_INTEGER v10; // [rsp+68h] [rbp+38h] BYREF

  v10.QuadPart = 0LL;
  Privilege = 0LL;
  ReturnedState = 0LL;
  v3 = *(_DWORD *)(BaseStaticServerData + 2504);
  v9 = 0LL;
  if ( v3 == -1 )
  {
    RtlGetSystemTimeAndBias((KSYSTEM_TIME *)&v9, 0LL, 0LL, v1);
  }
  else
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(BaseStaticServerData + 2492);
      if ( HIDWORD(v9) == *(_DWORD *)(BaseStaticServerData + 2500) )
        break;
      _mm_pause();
    }
  }
  if ( !(unsigned int)LocalSystemTimeToLocalFileTimeInternal(lpSystemTime, &Privilege, (__int64)&v9) )
  {
    v4 = -1073741811;
LABEL_11:
    v5 = 0;
    BaseSetLastNTError(v4);
    return v5;
  }
  v10.QuadPart = v9 + Privilege;
  LODWORD(Privilege) = 12;
  v5 = 1;
  v4 = RtlAcquirePrivilege((PULONG)&Privilege, 1u, 0, &ReturnedState);
  if ( v4 < 0 )
    goto LABEL_11;
  v4 = NtSetSystemTime(&v10, 0LL);
  RtlReleasePrivilege(ReturnedState);
  if ( v4 < 0 )
    goto LABEL_11;
  return v5;
}
