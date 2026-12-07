/*
 * XREFs of PopDirectedDripsDiagTraceNotifyDevices
 * Callers:
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

char __fastcall PopDirectedDripsDiagTraceNotifyDevices(unsigned __int8 a1, int a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  int v4; // edi
  __int64 *v5; // rax
  signed __int8 v6; // cf
  __int64 *v7; // rbx
  PVOID *v8; // rdx
  PVOID v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  char *v12; // r8
  PVOID *v13; // r9
  unsigned int v14; // r10d
  unsigned __int64 v15; // r11
  signed __int64 v16; // rbx
  int v18; // [rsp+48h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-19h] BYREF
  int *v20; // [rsp+68h] [rbp-9h]
  int v21; // [rsp+70h] [rbp-1h]
  int v22; // [rsp+74h] [rbp+3h]
  int *v23; // [rsp+78h] [rbp+7h]
  int v24; // [rsp+80h] [rbp+Fh]
  int v25; // [rsp+84h] [rbp+13h]
  __int64 *v26; // [rsp+88h] [rbp+17h]
  int v27; // [rsp+90h] [rbp+1Fh]
  int v28; // [rsp+94h] [rbp+23h]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh] BYREF
  int v30; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+E8h] [rbp+77h] BYREF

  v3 = &retaddr;
  v31 = a3;
  v30 = a2;
  v4 = a1;
  if ( a2 >= 0 )
  {
    v5 = KeAbPreAcquire((__int64)&PopDirectedDripsDiagLock, 0LL, 0LL);
    v6 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
    v7 = v5;
    if ( v6 )
    {
      ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, (char *)v5, (__int64)&PopDirectedDripsDiagLock);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    v8 = (PVOID *)PopDirectedDripsDiagSessionContext;
    if ( PopDirectedDripsDiagSessionContext != &PopDirectedDripsDiagSessionContext )
    {
      do
      {
        if ( (_BYTE)v4 )
        {
          v9 = v8[6];
          v10 = 7LL;
          v8[6] = 0LL;
          v11 = 10LL;
        }
        else
        {
          v9 = v8[15];
          v10 = 16LL;
          v8[15] = 0LL;
          v11 = 19LL;
        }
        v12 = (char *)&v8[v11];
        v13 = &v8[v10];
        if ( *((_DWORD *)v8 + 9) == dword_140F07848 && v9 && ((_DWORD)v8[5] & 0x100) == 0 )
        {
          v14 = 0;
          v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - (_QWORD)v9;
          v16 = (char *)PopFxAccountingBucketLimits - v12;
          do
          {
            if ( v15 >= *(_QWORD *)&v12[v16] && v15 < PopFxAccountingBucketLimits[v14 + 1] )
            {
              ++*(_DWORD *)v13;
              *(_QWORD *)v12 += v15;
            }
            ++v14;
            v13 = (PVOID *)((char *)v13 + 4);
            v12 += 8;
          }
          while ( v14 < 5 );
          if ( (_BYTE)v4 )
          {
            v8[15] = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        v8 = (PVOID *)*v8;
      }
      while ( v8 != &PopDirectedDripsDiagSessionContext );
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
    }
    LOBYTE(v3) = KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
  }
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v3) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_NOTIFY_DEVICES);
    if ( (_BYTE)v3 )
    {
      UserData.Reserved = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      UserData.Ptr = (ULONGLONG)&PopWnfCsEnterScenarioId;
      v20 = &v18;
      v23 = &v30;
      v26 = &v31;
      v18 = v4;
      UserData.Size = 1;
      v21 = 4;
      v24 = 4;
      v27 = 8;
      LOBYTE(v3) = EtwWriteEx(
                     PopDiagHandle,
                     &POP_ETW_EVENT_DIRECTED_DRIPS_NOTIFY_DEVICES,
                     0LL,
                     0,
                     0LL,
                     0LL,
                     4u,
                     &UserData);
    }
  }
  return (char)v3;
}
