/*
 * XREFs of ?xxxClientCopyDDEOut2@@YAKPEAUtagINTDDEINFO@@@Z
 * Callers:
 *     xxxClientCopyDDEOut1
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

volatile void *__fastcall xxxClientCopyDDEOut2(struct tagINTDDEINFO *a1)
{
  int v2; // ebx
  volatile void *result; // rax
  int v4; // [rsp+30h] [rbp-98h] BYREF
  volatile void *Destination; // [rsp+38h] [rbp-90h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v7; // [rsp+60h] [rbp-68h] BYREF
  __int128 v8; // [rsp+70h] [rbp-58h]
  __int128 v9; // [rsp+80h] [rbp-48h]
  __int128 v10; // [rsp+90h] [rbp-38h]
  __int64 v11; // [rsp+A0h] [rbp-28h]

  Source[0] = 0LL;
  v4 = 0;
  v7 = *(_OWORD *)a1;
  v8 = *((_OWORD *)a1 + 1);
  v9 = *((_OWORD *)a1 + 2);
  v10 = *((_OWORD *)a1 + 3);
  v11 = *((_QWORD *)a1 + 8);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(63LL);
  v2 = KeUserModeCallback(63LL, (__int64)&v7, 72LL, (__int64)Source, (__int64)&v4);
  EtwTraceEndCallback(63LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  *((_QWORD *)a1 + 3) = *((_QWORD *)&v8 + 1);
  if ( v2 < 0 || v4 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
