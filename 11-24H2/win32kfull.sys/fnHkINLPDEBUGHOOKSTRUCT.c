/*
 * XREFs of fnHkINLPDEBUGHOOKSTRUCT
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?CopyDebugHookLParam@@YAH_KPEAT_DEBUGLPARAM@@PEAUtagDEBUGHOOKINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

volatile void *__fastcall fnHkINLPDEBUGHOOKSTRUCT(
        int a1,
        __int64 a2,
        struct tagDEBUGHOOKINFO *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rdx
  int v10; // ebx
  volatile void *result; // rax
  volatile void *Destination; // [rsp+30h] [rbp-C8h] BYREF
  int v13; // [rsp+38h] [rbp-C0h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-B8h] BYREF
  int v15; // [rsp+60h] [rbp-98h] BYREF
  __int64 v16; // [rsp+68h] [rbp-90h]
  __int128 v17; // [rsp+70h] [rbp-88h]
  __int128 v18; // [rsp+80h] [rbp-78h]
  _BYTE v19[48]; // [rsp+90h] [rbp-68h] BYREF
  int v20; // [rsp+C0h] [rbp-38h]
  __int64 v21; // [rsp+C8h] [rbp-30h]
  __int64 v22; // [rsp+D0h] [rbp-28h]

  Source[0] = 0LL;
  v13 = 0;
  memset_0(&v15, 0, 0x78uLL);
  v15 = a1;
  v16 = a2;
  *(&a3->code + 1) = 0;
  v17 = *(_OWORD *)&a3->idThread;
  v18 = *(_OWORD *)&a3->wParam;
  v21 = a4;
  v22 = a5;
  if ( a2 == 13 || a2 == 14 )
  {
    return 0LL;
  }
  v20 = CopyDebugHookLParam(a2, (union _DEBUGLPARAM *)v19, a3);
  *((_QWORD *)&v17 + 1) = 0LL;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v9);
  EtwTraceBeginCallback(43LL);
  v10 = KeUserModeCallback(43LL, (__int64)&v15, 120LL, (__int64)Source, (__int64)&v13);
  EtwTraceEndCallback(43LL);
  if ( (_DWORD)Destination )
  {
    if ( (_DWORD)Destination == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(Destination));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(Destination));
    }
  }
  if ( v10 < 0 || v13 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
