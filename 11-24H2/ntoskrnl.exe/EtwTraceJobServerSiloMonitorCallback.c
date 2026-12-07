/*
 * XREFs of EtwTraceJobServerSiloMonitorCallback
 * Callers:
 *     PspInvokeCreateCallback
 *     PspInvokeTerminateCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpCopyJobGuidSafe
 *     EtwpCopyJobIdSafe
 *     EtwWriteEx
 */

BOOLEAN __fastcall EtwTraceJobServerSiloMonitorCallback(int a1, __int64 a2, unsigned __int16 *a3, int a4)
{
  __int64 *v7; // rbx
  BOOLEAN result; // al
  __int64 v9; // rdx
  unsigned int v10; // edx
  ULONGLONG v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rax
  REGHANDLE v15; // rcx
  int v16; // [rsp+48h] [rbp-39h] BYREF
  __int128 v17; // [rsp+50h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-19h] BYREF
  int *v19; // [rsp+78h] [rbp-9h]
  int v20; // [rsp+80h] [rbp-1h]
  int v21; // [rsp+84h] [rbp+3h]
  int *v22; // [rsp+88h] [rbp+7h]
  int v23; // [rsp+90h] [rbp+Fh]
  int v24; // [rsp+94h] [rbp+13h]
  int v25; // [rsp+100h] [rbp+7Fh] BYREF

  v25 = a4;
  v16 = 0;
  v17 = 0LL;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v7 = ServerSiloCreateCallbackStop;
    }
    else if ( a1 == 2 )
    {
      v7 = ServerSiloTerminateCallbackStart;
    }
    else
    {
      v7 = (__int64 *)&ServerSiloTerminateCallbackStop;
    }
  }
  else
  {
    v7 = ServerSiloCreateCallbackStart;
  }
  result = EtwEventEnabled(EtwpPsProvRegHandle, (PCEVENT_DESCRIPTOR)v7);
  if ( result )
  {
    EtwpCopyJobGuidSafe(&v17, a2);
    UserData.Reserved = 0;
    UserData.Ptr = (ULONGLONG)&v17;
    UserData.Size = 16;
    EtwpCopyJobIdSafe(&v16, v9);
    v21 = 0;
    v19 = &v16;
    v20 = 4;
    v10 = 2;
    if ( a1 == 1 )
    {
      v24 = 0;
      v22 = &v25;
      v10 = 3;
      v23 = 4;
    }
    v11 = *((_QWORD *)a3 + 1);
    v12 = v10;
    v13 = v10 + 1;
    v12 *= 2LL;
    *(&UserData.Reserved + 2 * v12) = 0;
    *(&UserData.Ptr + v12) = v11;
    *(&UserData.Size + 2 * v12) = *a3;
    v14 = 2LL * v13;
    *(&UserData.Reserved + 2 * v14) = 0;
    *(&UserData.Ptr + v14) = (ULONGLONG)&EtwpNull;
    v15 = EtwpPsProvRegHandle;
    *(&UserData.Size + 2 * v14) = 2;
    return EtwWriteEx(v15, (PCEVENT_DESCRIPTOR)v7, 0LL, 0, 0LL, 0LL, v13 + 1, &UserData);
  }
  return result;
}
