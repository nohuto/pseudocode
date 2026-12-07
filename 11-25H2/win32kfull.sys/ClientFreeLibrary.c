/*
 * XREFs of ClientFreeLibrary
 * Callers:
 *     xxxDoSysExpunge
 *     xxxLoadHmodIndex
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall ClientFreeLibrary(__int64 a1, __int64 a2)
{
  int v2; // ebx
  int v4; // [rsp+50h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+58h] [rbp+10h] BYREF
  volatile void *Source; // [rsp+60h] [rbp+18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  Source = 0LL;
  v4 = 0;
  v7 = a1;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(68LL);
  v2 = KeUserModeCallback(68LL, (__int64)&v7, 8LL, (__int64)&Source, (__int64)&v4);
  EtwTraceEndCallback(68LL);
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
  if ( v2 < 0 || v4 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  return Destination;
}
