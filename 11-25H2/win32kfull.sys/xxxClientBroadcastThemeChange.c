/*
 * XREFs of xxxClientBroadcastThemeChange
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

volatile void *__fastcall xxxClientBroadcastThemeChange(__int64 a1, __int64 a2)
{
  int v2; // ebx
  volatile void *result; // rax
  volatile void *Destination; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+38h] [rbp-40h] BYREF
  volatile void *Source[3]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v7[2]; // [rsp+58h] [rbp-20h] BYREF

  Source[0] = 0LL;
  v5 = 0;
  v7[0] = a1;
  v7[1] = a2;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(121LL);
  v2 = KeUserModeCallback(121LL, (__int64)v7, 16LL, (__int64)Source, (__int64)&v5);
  EtwTraceEndCallback(121LL);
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
  if ( v2 < 0 || v5 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source[0], 8uLL);
  result = Destination;
  Source[1] = Destination;
  return result;
}
