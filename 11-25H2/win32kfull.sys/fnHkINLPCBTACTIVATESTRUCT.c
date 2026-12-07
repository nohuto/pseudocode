/*
 * XREFs of fnHkINLPCBTACTIVATESTRUCT
 * Callers:
 *     xxxCallCtfHook
 *     xxxHkCallHook
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     RtlCopyFromUser
 */

__int64 __fastcall fnHkINLPCBTACTIVATESTRUCT(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 Destination)
{
  int v5; // ebx
  _DWORD v7[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v8; // [rsp+48h] [rbp-30h]
  __int128 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-18h]
  __int64 v11; // [rsp+68h] [rbp-10h]
  int v12; // [rsp+80h] [rbp+8h] BYREF
  volatile void *Source; // [rsp+88h] [rbp+10h] BYREF

  Source = 0LL;
  v12 = 0;
  v7[1] = 0;
  v7[0] = a1;
  v8 = a2;
  *((_DWORD *)a3 + 1) = 0;
  v9 = *a3;
  v10 = a4;
  v11 = Destination;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, a2);
  EtwTraceBeginCallback(41LL);
  v5 = KeUserModeCallback(41LL, (__int64)v7, 48LL, (__int64)&Source, (__int64)&v12);
  EtwTraceEndCallback(41LL);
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
  if ( v5 < 0 || v12 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  return Destination;
}
