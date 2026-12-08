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
  int v9; // esi
  BOOL v10; // edi
  char v11; // bl
  int v12; // ebx
  __int64 result; // rax
  int v14; // [rsp+30h] [rbp-88h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-80h] BYREF
  _QWORD Destination[4]; // [rsp+40h] [rbp-78h] BYREF
  int v17; // [rsp+60h] [rbp-58h] BYREF
  __int64 v18; // [rsp+68h] [rbp-50h]
  __int64 v19; // [rsp+70h] [rbp-48h]
  __int64 v20; // [rsp+78h] [rbp-40h]
  __int128 v21; // [rsp+80h] [rbp-38h]
  __int128 v22; // [rsp+90h] [rbp-28h]

  Source = 0LL;
  v14 = 0;
  memset_0(&v17, 0, 0x40uLL);
  v17 = a1;
  v18 = a2;
  *((_DWORD *)a3 + 5) = 0;
  v21 = *a3;
  v22 = a3[1];
  v19 = a4;
  v20 = a5;
  v9 = GET_USERCRIT_DISPOSITION();
  v10 = 1;
  if ( v9 )
  {
    v11 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v10 = v11 != 1;
  }
  EtwTraceBeginCallback(46LL);
  v12 = KeUserModeCallback(46LL, (__int64)&v17, 64LL, (__int64)&Source, (__int64)&v14);
  EtwTraceEndCallback(46LL);
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      EnterSharedCrit(0LL, v10);
    }
    else
    {
      EnterCrit(0LL, v10);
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
