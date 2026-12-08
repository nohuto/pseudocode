/*
 * XREFs of xxxClientUpdateDpi
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientUpdateDpi(int a1)
{
  int v1; // ebx
  int v3; // [rsp+50h] [rbp+8h] BYREF
  int v4; // [rsp+58h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+60h] [rbp+18h] BYREF
  volatile void *Source; // [rsp+68h] [rbp+20h] BYREF

  Source = 0LL;
  v3 = 0;
  v4 = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(58LL);
  v1 = KeUserModeCallback(58LL, (__int64)&v4, 4LL, (__int64)&Source, (__int64)&v3);
  EtwTraceEndCallback(58LL);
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
  if ( v1 < 0 || v3 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  return Destination;
}
