/*
 * XREFs of xxxClientMonitorEnumProc
 * Callers:
 *     <none>
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientMonitorEnumProc(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  int v5; // esi
  BOOL v6; // edi
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 result; // rax
  int v12; // [rsp+30h] [rbp-68h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-60h] BYREF
  _QWORD Destination[3]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-40h] BYREF
  __int128 v16; // [rsp+68h] [rbp-30h]
  __int64 v17; // [rsp+78h] [rbp-20h]
  __int64 v18; // [rsp+80h] [rbp-18h]

  Source = 0LL;
  v12 = 0;
  v15[0] = a1;
  v15[1] = a2;
  v16 = *a3;
  v17 = a4;
  v18 = a5;
  v5 = GET_USERCRIT_DISPOSITION(a1, a2);
  v6 = 1;
  if ( v5 )
  {
    v7 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit(v9, v8);
    v6 = v7 != 1;
  }
  EtwTraceBeginCallback(87LL);
  v10 = KeUserModeCallback(87LL, (__int64)v15, 48LL, (__int64)&Source, (__int64)&v12);
  EtwTraceEndCallback(87LL);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      EnterSharedCrit(0LL, v6);
    }
    else
    {
      EnterCrit(0LL, v6);
    }
  }
  if ( v10 < 0 || v12 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  Destination[1] = Destination[0];
  return result;
}
