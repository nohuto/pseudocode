/*
 * XREFs of xxxClientMonitorEnumProc
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientMonitorEnumProc(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // esi
  BOOL v8; // edi
  char v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  __int64 result; // rax
  int v14; // [rsp+30h] [rbp-68h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-60h] BYREF
  _QWORD Destination[3]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v17[2]; // [rsp+58h] [rbp-40h] BYREF
  __int128 v18; // [rsp+68h] [rbp-30h]
  __int64 v19; // [rsp+78h] [rbp-20h]
  __int64 v20; // [rsp+80h] [rbp-18h]

  Source = 0LL;
  v14 = 0;
  v17[0] = a1;
  v17[1] = a2;
  v18 = *a3;
  v19 = a4;
  v20 = a5;
  v7 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(a1, a2) + 24) >> 2) & 3;
  v8 = 1;
  if ( v7 )
  {
    v9 = *((_BYTE *)PtiCurrent(v6, v5) + 1796);
    UserSessionSwitchLeaveCrit(v11, v10);
    v8 = v9 != 1;
  }
  EtwTraceBeginCallback(87LL);
  v12 = KeUserModeCallback(87LL, (__int64)v17, 48LL, (__int64)&Source, (__int64)&v14);
  EtwTraceEndCallback(87LL);
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      EnterSharedCrit(0LL, v8);
    }
    else
    {
      EnterCrit(0LL, v8);
    }
  }
  if ( v12 < 0 || v14 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  Destination[1] = Destination[0];
  return result;
}
