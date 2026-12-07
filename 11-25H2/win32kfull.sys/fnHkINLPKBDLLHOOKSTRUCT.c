/*
 * XREFs of fnHkINLPKBDLLHOOKSTRUCT
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

volatile void *__fastcall fnHkINLPKBDLLHOOKSTRUCT(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  int v5; // ebx
  volatile void *result; // rax
  volatile void *Destination; // [rsp+30h] [rbp-78h] BYREF
  int v8; // [rsp+38h] [rbp-70h] BYREF
  volatile void *Source[3]; // [rsp+40h] [rbp-68h] BYREF
  _DWORD v10[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v11; // [rsp+60h] [rbp-48h]
  __int64 v12; // [rsp+68h] [rbp-40h]
  __int64 v13; // [rsp+70h] [rbp-38h]
  __int128 v14; // [rsp+78h] [rbp-30h]
  __int64 v15; // [rsp+88h] [rbp-20h]

  Source[0] = 0LL;
  v8 = 0;
  v10[1] = 0;
  v10[0] = a1;
  v11 = a2;
  v14 = *a3;
  v15 = *((_QWORD *)a3 + 2);
  v12 = a4;
  v13 = a5;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(45LL);
  v5 = KeUserModeCallback(45LL, (__int64)v10, 56LL, (__int64)Source, (__int64)&v8);
  EtwTraceEndCallback(45LL);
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
  if ( v5 < 0 || v8 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
