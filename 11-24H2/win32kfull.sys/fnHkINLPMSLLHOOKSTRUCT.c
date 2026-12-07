/*
 * XREFs of fnHkINLPMSLLHOOKSTRUCT
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall fnHkINLPMSLLHOOKSTRUCT(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // esi
  BOOL v14; // edi
  char v15; // bl
  int v16; // ebx
  __int64 result; // rax
  int v18; // [rsp+30h] [rbp-88h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-80h] BYREF
  _QWORD Destination[4]; // [rsp+40h] [rbp-78h] BYREF
  int v21; // [rsp+60h] [rbp-58h] BYREF
  __int64 v22; // [rsp+68h] [rbp-50h]
  __int64 v23; // [rsp+70h] [rbp-48h]
  __int64 v24; // [rsp+78h] [rbp-40h]
  __int128 v25; // [rsp+80h] [rbp-38h]
  __int128 v26; // [rsp+90h] [rbp-28h]

  Source = 0LL;
  v18 = 0;
  memset_0(&v21, 0, 0x40uLL);
  v21 = a1;
  v22 = a2;
  *((_DWORD *)a3 + 5) = 0;
  v25 = *a3;
  v26 = a3[1];
  v23 = a4;
  v24 = a5;
  v13 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v10, v9) + 24) >> 2) & 3;
  v14 = 1;
  if ( v13 )
  {
    v15 = *((_BYTE *)PtiCurrent(v12, v11) + 1796);
    UserSessionSwitchLeaveCrit();
    v14 = v15 != 1;
  }
  EtwTraceBeginCallback(46LL);
  v16 = KeUserModeCallback(46LL, (__int64)&v21, 64LL, (__int64)&Source, (__int64)&v18);
  EtwTraceEndCallback(46LL);
  if ( v13 )
  {
    if ( v13 == 1 )
    {
      EnterSharedCrit(0LL, v14);
    }
    else
    {
      EnterCrit(0LL, v14);
    }
  }
  if ( v16 < 0 || v18 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  Destination[1] = Destination[0];
  return result;
}
