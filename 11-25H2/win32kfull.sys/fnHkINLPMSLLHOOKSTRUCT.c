/*
 * XREFs of fnHkINLPMSLLHOOKSTRUCT
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall fnHkINLPMSLLHOOKSTRUCT(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // esi
  BOOL v12; // edi
  char v13; // bl
  int v14; // ebx
  __int64 result; // rax
  int v16; // [rsp+30h] [rbp-88h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-80h] BYREF
  _QWORD Destination[4]; // [rsp+40h] [rbp-78h] BYREF
  int v19; // [rsp+60h] [rbp-58h] BYREF
  __int64 v20; // [rsp+68h] [rbp-50h]
  __int64 v21; // [rsp+70h] [rbp-48h]
  __int64 v22; // [rsp+78h] [rbp-40h]
  __int128 v23; // [rsp+80h] [rbp-38h]
  __int128 v24; // [rsp+90h] [rbp-28h]

  Source = 0LL;
  v16 = 0;
  memset_0(&v19, 0, 0x40uLL);
  v19 = a1;
  v20 = a2;
  *((_DWORD *)a3 + 5) = 0;
  v23 = *a3;
  v24 = a3[1];
  v21 = a4;
  v22 = a5;
  v11 = GET_USERCRIT_DISPOSITION(v10, v9);
  v12 = 1;
  if ( v11 )
  {
    v13 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v12 = v13 != 1;
  }
  EtwTraceBeginCallback(46LL);
  v14 = KeUserModeCallback(46LL, (__int64)&v19, 64LL, (__int64)&Source, (__int64)&v16);
  EtwTraceEndCallback(46LL);
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      EnterSharedCrit(0LL, v12);
    }
    else
    {
      EnterCrit(0LL, v12);
    }
  }
  if ( v14 < 0 || v16 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  Destination[1] = Destination[0];
  return result;
}
