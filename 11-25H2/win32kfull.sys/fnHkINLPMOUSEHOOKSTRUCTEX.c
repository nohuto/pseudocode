/*
 * XREFs of fnHkINLPMOUSEHOOKSTRUCTEX
 * Callers:
 *     xxxCallCtfHook
 *     xxxHkCallHook
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

volatile void *__fastcall fnHkINLPMOUSEHOOKSTRUCTEX(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5, int *a6)
{
  int v10; // esi
  BOOL v11; // edi
  char v12; // bl
  int v13; // ebx
  volatile void *v14; // rbx
  volatile void *v15; // rdx
  int v17; // [rsp+30h] [rbp-A8h] BYREF
  volatile void *Destination; // [rsp+38h] [rbp-A0h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-98h] BYREF
  int v20; // [rsp+60h] [rbp-78h] BYREF
  __int64 v21; // [rsp+68h] [rbp-70h]
  __int64 v22; // [rsp+70h] [rbp-68h]
  __int64 v23; // [rsp+78h] [rbp-60h]
  int v24; // [rsp+80h] [rbp-58h]
  __int128 v25; // [rsp+88h] [rbp-50h]
  __int128 v26; // [rsp+98h] [rbp-40h]
  __int64 v27; // [rsp+A8h] [rbp-30h]

  Source[0] = 0LL;
  v17 = 0;
  memset_0(&v20, 0, 0x50uLL);
  v20 = a1;
  v21 = a2;
  *((_DWORD *)a3 + 5) = 0;
  *((_DWORD *)a3 + 9) = 0;
  v25 = *a3;
  v26 = a3[1];
  v27 = *((_QWORD *)a3 + 4);
  v22 = a4;
  v23 = a5;
  v24 = *a6;
  v10 = GET_USERCRIT_DISPOSITION();
  v11 = 1;
  if ( v10 )
  {
    v12 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v11 = v12 != 1;
  }
  EtwTraceBeginCallback(44LL);
  v13 = KeUserModeCallback(44LL, (__int64)&v20, 80LL, (__int64)Source, (__int64)&v17);
  EtwTraceEndCallback(44LL);
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      EnterSharedCrit(0LL, v11);
    }
    else
    {
      EnterCrit(0LL, v11);
    }
  }
  if ( v13 < 0 || v17 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  v14 = Destination;
  Source[1] = Destination;
  v15 = (volatile void *)*((_QWORD *)Source[0] + 2);
  LODWORD(Destination) = 0;
  RtlCopyFromUser(&Destination, v15, 4uLL);
  *a6 ^= ((unsigned __int8)Destination ^ (unsigned __int8)*a6) & 0x10;
  return v14;
}
