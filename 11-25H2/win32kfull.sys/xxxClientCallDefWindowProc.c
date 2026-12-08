/*
 * XREFs of xxxClientCallDefWindowProc
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientCallDefWindowProc(__int64 *a1)
{
  int v1; // ebx
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp-40h] BYREF
  int v4; // [rsp+40h] [rbp-38h]
  int v5; // [rsp+44h] [rbp-34h]
  __int64 v6; // [rsp+48h] [rbp-30h]
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  __int64 v9; // [rsp+5Ch] [rbp-1Ch]
  int v10; // [rsp+64h] [rbp-14h]
  int v11; // [rsp+80h] [rbp+8h] BYREF
  __int64 Destination; // [rsp+88h] [rbp+10h] BYREF
  volatile void *Source; // [rsp+90h] [rbp+18h] BYREF
  __int64 v14; // [rsp+98h] [rbp+20h]

  Source = 0LL;
  v11 = 0;
  v5 = 0;
  v10 = 0;
  v3 = *a1;
  v4 = *((_DWORD *)a1 + 2);
  v6 = a1[2];
  v7 = a1[3];
  v8 = *((_DWORD *)a1 + 8);
  v9 = *(__int64 *)((char *)a1 + 36);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  EtwTraceBeginCallback(128LL);
  v1 = KeUserModeCallback(128LL, (__int64)&v3, 48LL, (__int64)&Source, (__int64)&v11);
  EtwTraceEndCallback(128LL);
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
  if ( v1 < 0 || v11 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  v14 = Destination;
  return result;
}
