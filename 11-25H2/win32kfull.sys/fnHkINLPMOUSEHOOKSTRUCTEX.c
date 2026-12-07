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
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // esi
  BOOL v13; // edi
  char v14; // bl
  int v15; // ebx
  volatile void *v16; // rbx
  volatile void *v17; // rdx
  int v19; // [rsp+30h] [rbp-A8h] BYREF
  volatile void *Destination; // [rsp+38h] [rbp-A0h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-98h] BYREF
  int v22; // [rsp+60h] [rbp-78h] BYREF
  __int64 v23; // [rsp+68h] [rbp-70h]
  __int64 v24; // [rsp+70h] [rbp-68h]
  __int64 v25; // [rsp+78h] [rbp-60h]
  int v26; // [rsp+80h] [rbp-58h]
  __int128 v27; // [rsp+88h] [rbp-50h]
  __int128 v28; // [rsp+98h] [rbp-40h]
  __int64 v29; // [rsp+A8h] [rbp-30h]

  Source[0] = 0LL;
  v19 = 0;
  memset_0(&v22, 0, 0x50uLL);
  v22 = a1;
  v23 = a2;
  *((_DWORD *)a3 + 5) = 0;
  *((_DWORD *)a3 + 9) = 0;
  v27 = *a3;
  v28 = a3[1];
  v29 = *((_QWORD *)a3 + 4);
  v24 = a4;
  v25 = a5;
  v26 = *a6;
  v12 = GET_USERCRIT_DISPOSITION(v11, v10);
  v13 = 1;
  if ( v12 )
  {
    v14 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v13 = v14 != 1;
  }
  EtwTraceBeginCallback(44LL);
  v15 = KeUserModeCallback(44LL, (__int64)&v22, 80LL, (__int64)Source, (__int64)&v19);
  EtwTraceEndCallback(44LL);
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      EnterSharedCrit(0LL, v13);
    }
    else
    {
      EnterCrit(0LL, v13);
    }
  }
  if ( v15 < 0 || v19 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  v16 = Destination;
  Source[1] = Destination;
  v17 = (volatile void *)*((_QWORD *)Source[0] + 2);
  LODWORD(Destination) = 0;
  RtlCopyFromUser(&Destination, v17, 4uLL);
  *a6 ^= ((unsigned __int8)Destination ^ (unsigned __int8)*a6) & 0x10;
  return v16;
}
