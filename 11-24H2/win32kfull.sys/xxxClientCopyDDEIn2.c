/*
 * XREFs of ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 * Callers:
 *     xxxClientCopyDDEIn1
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

volatile void *__fastcall xxxClientCopyDDEIn2(struct tagINTDDEINFO *a1, __int64 a2)
{
  int v2; // ebx
  volatile void *result; // rax
  int v4; // [rsp+30h] [rbp-98h] BYREF
  volatile void *Destination; // [rsp+38h] [rbp-90h] BYREF
  volatile void *Source[4]; // [rsp+40h] [rbp-88h] BYREF
  _OWORD v7[4]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v8; // [rsp+A0h] [rbp-28h]

  Source[0] = 0LL;
  v4 = 0;
  v7[0] = *(_OWORD *)a1;
  v7[1] = *((_OWORD *)a1 + 1);
  v7[2] = *((_OWORD *)a1 + 2);
  v7[3] = *((_OWORD *)a1 + 3);
  v8 = *((_QWORD *)a1 + 8);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(61LL);
  v2 = KeUserModeCallback(61LL, (__int64)v7, 72LL, (__int64)Source, (__int64)&v4);
  EtwTraceEndCallback(61LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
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
