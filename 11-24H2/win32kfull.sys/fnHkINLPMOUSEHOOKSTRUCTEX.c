/*
 * XREFs of fnHkINLPMOUSEHOOKSTRUCTEX
 * Callers:
 *     xxxCallCtfHook
 *     xxxHkCallHook
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

volatile void *__fastcall fnHkINLPMOUSEHOOKSTRUCTEX(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5, int *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // esi
  BOOL v15; // edi
  char v16; // bl
  int v17; // ebx
  volatile void *v18; // rbx
  volatile void *v19; // rdx
  int v21; // [rsp+30h] [rbp-A8h] BYREF
  volatile void *Destination; // [rsp+38h] [rbp-A0h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-98h] BYREF
  int v24; // [rsp+60h] [rbp-78h] BYREF
  __int64 v25; // [rsp+68h] [rbp-70h]
  __int64 v26; // [rsp+70h] [rbp-68h]
  __int64 v27; // [rsp+78h] [rbp-60h]
  int v28; // [rsp+80h] [rbp-58h]
  __int128 v29; // [rsp+88h] [rbp-50h]
  __int128 v30; // [rsp+98h] [rbp-40h]
  __int64 v31; // [rsp+A8h] [rbp-30h]

  Source[0] = 0LL;
  v21 = 0;
  memset_0(&v24, 0, 0x50uLL);
  v24 = a1;
  v25 = a2;
  *((_DWORD *)a3 + 5) = 0;
  *((_DWORD *)a3 + 9) = 0;
  v29 = *a3;
  v30 = a3[1];
  v31 = *((_QWORD *)a3 + 4);
  v26 = a4;
  v27 = a5;
  v28 = *a6;
  v14 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v11, v10) + 24) >> 2) & 3;
  v15 = 1;
  if ( v14 )
  {
    v16 = *((_BYTE *)PtiCurrent(v13, v12) + 1796);
    UserSessionSwitchLeaveCrit();
    v15 = v16 != 1;
  }
  EtwTraceBeginCallback(44LL);
  v17 = KeUserModeCallback(44LL, (__int64)&v24, 80LL, (__int64)Source, (__int64)&v21);
  EtwTraceEndCallback(44LL);
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      EnterSharedCrit(0LL, v15);
    }
    else
    {
      EnterCrit(0LL, v15);
    }
  }
  if ( v17 < 0 || v21 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  v18 = Destination;
  Source[1] = Destination;
  v19 = (volatile void *)*((_QWORD *)Source[0] + 2);
  LODWORD(Destination) = 0;
  RtlCopyFromUser(&Destination, v19, 4uLL);
  *a6 ^= ((unsigned __int8)Destination ^ (unsigned __int8)*a6) & 0x10;
  return v18;
}
