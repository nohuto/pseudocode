/*
 * XREFs of EtwpTiVadQueryEventWrite
 * Callers:
 *     EtwTiLogInsertQueueUserApc
 *     EtwTiLogSetContextThread
 * Callees:
 *     EtwpTiAsyncVadQueryEventWrite
 *     EtwpTiFillZeroVad
 *     EtwWriteEx
 */

void __fastcall EtwpTiVadQueryEventWrite(
        __int64 UserData,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        PCEVENT_DESCRIPTOR EventDescriptor,
        char a8)
{
  struct _EVENT_DATA_DESCRIPTOR *v8; // r10
  const GUID *ActivityId; // r11
  __int64 v10; // rax
  unsigned int UserDataCount; // r8d
  int v12; // eax
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v8 = (struct _EVENT_DATA_DESCRIPTOR *)UserData;
  ActivityId = 0LL;
  v15 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v10 = a3;
  UserDataCount = a3 + 1;
  v10 *= 2LL;
  *(_QWORD *)(UserData + 8 * v10) = &v15;
  *(_QWORD *)(UserData + 8 * v10 + 8) = 8LL;
  if ( a8 )
  {
    EtwpTiAsyncVadQueryEventWrite(UserData, a2, UserDataCount, a4, a5, a6, (__int64)EventDescriptor);
  }
  else
  {
    if ( a6 )
    {
      do
      {
        v12 = EtwpTiFillZeroVad(&v8[UserDataCount].Ptr);
        UserDataCount = v12 + v13;
      }
      while ( v14 != 1 );
    }
    EtwWriteEx(EtwThreatIntProvRegHandle, EventDescriptor, 0LL, 0, ActivityId, ActivityId, UserDataCount, v8);
  }
}
