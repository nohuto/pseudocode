/*
 * XREFs of xxxClientRimDevCallback
 * Callers:
 *     RIMDevChangeDoUsermodeCallback
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall xxxClientRimDevCallback(
        int a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 Destination,
        __int16 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  int v9; // ebx
  __int64 result; // rax
  _QWORD v11[2]; // [rsp+38h] [rbp-40h] BYREF
  int v12; // [rsp+48h] [rbp-30h]
  int v13; // [rsp+4Ch] [rbp-2Ch]
  int v14; // [rsp+50h] [rbp-28h]
  __int16 v15; // [rsp+54h] [rbp-24h]
  __int16 v16; // [rsp+56h] [rbp-22h]
  __int64 v17; // [rsp+58h] [rbp-20h]
  __int64 v18; // [rsp+60h] [rbp-18h]
  int v19; // [rsp+80h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+98h] [rbp+20h] BYREF

  Source = 0LL;
  v19 = 0;
  v11[0] = a4;
  v11[1] = Destination;
  v12 = a1;
  v13 = a2;
  v14 = a3;
  v15 = a6;
  v16 = a7;
  v17 = a8;
  v18 = a9;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(118LL);
  v9 = KeUserModeCallback(118LL, (__int64)v11, 48LL, (__int64)&Source, (__int64)&v19);
  EtwTraceEndCallback(118LL);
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
  if ( v9 < 0 || v19 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  result = Destination;
  a8 = Destination;
  return result;
}
