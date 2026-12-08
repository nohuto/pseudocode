/*
 * XREFs of xxxClientCallDefaultInputHandler
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?CallDefaultInputHandler@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@@Z
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallDefaultInputHandler(__int64 *a1)
{
  int v2; // ebx
  __int64 result; // rax
  __int64 v4; // [rsp+38h] [rbp-40h] BYREF
  int v5; // [rsp+40h] [rbp-38h]
  int v6; // [rsp+44h] [rbp-34h]
  __int64 v7; // [rsp+48h] [rbp-30h]
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+64h] [rbp-14h]
  int v12; // [rsp+80h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+88h] [rbp+10h] BYREF
  volatile void *Source; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h]

  Source = 0LL;
  v12 = 0;
  v6 = 0;
  v11 = 0;
  InputTraceLogging::Delivery::CallDefaultInputHandler((const struct tagMSG *)a1);
  v4 = *a1;
  v5 = *((_DWORD *)a1 + 2);
  v7 = a1[2];
  v8 = a1[3];
  v9 = *((_DWORD *)a1 + 8);
  v10 = *(__int64 *)((char *)a1 + 36);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(116LL);
  v2 = KeUserModeCallback(116LL, (__int64)&v4, 48LL, (__int64)&Source, (__int64)&v12);
  EtwTraceEndCallback(116LL);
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
  if ( v2 < 0 || v12 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v15 = Destination;
  return result;
}
