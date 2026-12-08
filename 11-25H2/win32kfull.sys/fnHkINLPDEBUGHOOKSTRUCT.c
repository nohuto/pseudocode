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
  int v9; // ebx
  volatile void *result; // rax
  volatile void *Destination; // [rsp+30h] [rbp-C8h] BYREF
  int v12; // [rsp+38h] [rbp-C0h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-B8h] BYREF
  int v14; // [rsp+60h] [rbp-98h] BYREF
  __int64 v15; // [rsp+68h] [rbp-90h]
  __int128 v16; // [rsp+70h] [rbp-88h]
  __int128 v17; // [rsp+80h] [rbp-78h]
  _BYTE v18[48]; // [rsp+90h] [rbp-68h] BYREF
  int v19; // [rsp+C0h] [rbp-38h]
  __int64 v20; // [rsp+C8h] [rbp-30h]
  __int64 v21; // [rsp+D0h] [rbp-28h]

  Source[0] = 0LL;
  v12 = 0;
  memset_0(&v14, 0, 0x78uLL);
  v14 = a1;
  v15 = a2;
  *(&a3->code + 1) = 0;
  v16 = *(_OWORD *)&a3->idThread;
  v17 = *(_OWORD *)&a3->wParam;
  v20 = a4;
  v21 = a5;
  if ( a2 == 13 || a2 == 14 )
  {
    return 0LL;
  }
  v19 = CopyDebugHookLParam(a2, (union _DEBUGLPARAM *)v18, a3);
  *((_QWORD *)&v16 + 1) = 0LL;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(43LL);
  v9 = KeUserModeCallback(43LL, (__int64)&v14, 120LL, (__int64)Source, (__int64)&v12);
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
  if ( v9 < 0 || v12 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
