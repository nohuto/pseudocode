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
  __int64 v2; // rdx
  int v3; // ebx
  __int64 result; // rax
  __int64 v5; // [rsp+38h] [rbp-40h] BYREF
  int v6; // [rsp+40h] [rbp-38h]
  int v7; // [rsp+44h] [rbp-34h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+64h] [rbp-14h]
  int v13; // [rsp+80h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+88h] [rbp+10h] BYREF
  volatile void *Source; // [rsp+90h] [rbp+18h] BYREF
  __int64 v16; // [rsp+98h] [rbp+20h]

  Source = 0LL;
  v13 = 0;
  v7 = 0;
  v12 = 0;
  InputTraceLogging::Delivery::CallDefaultInputHandler((const struct tagMSG *)a1);
  v5 = *a1;
  v6 = *((_DWORD *)a1 + 2);
  v8 = a1[2];
  v9 = a1[3];
  v10 = *((_DWORD *)a1 + 8);
  v11 = *(__int64 *)((char *)a1 + 36);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v2);
  EtwTraceBeginCallback(116LL);
  v3 = KeUserModeCallback(116LL, (__int64)&v5, 48LL, (__int64)&Source, (__int64)&v13);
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
  if ( v3 < 0 || v13 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v16 = Destination;
  return result;
}
