/*
 * XREFs of EtwpEnableDisableUMGL
 * Callers:
 *     EtwpEnableDisableSpecialGuids
 * Callees:
 *     EtwpDisablePerProcessTracing
 *     EtwpUpdateProcessTracingCallback
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     PsLookupProcessByProcessId
 */

__int64 __fastcall EtwpEnableDisableUMGL(
        struct _ETW_SILODRIVERSTATE *a1,
        char a2,
        unsigned __int16 a3,
        char a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int a7)
{
  char v7; // r14
  NTSTATUS v10; // ebx
  unsigned __int16 *UserModeGlobalLogger; // rdi
  __int64 v14; // rsi
  char v15; // al
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  PEPROCESS Process; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 v18; // [rsp+78h] [rbp+10h]

  v7 = a3;
  v10 = 0;
  if ( !a2 && a7 && a5 >= 2 )
  {
    return 3221225659LL;
  }
  if ( a1 == (struct _ETW_SILODRIVERSTATE *)EtwpHostSiloState )
  {
    UserModeGlobalLogger = (unsigned __int16 *)(MmWriteableSharedUserData + 896);
  }
  else
  {
    UserModeGlobalLogger = a1->SiloGlobals->UserSharedData->UserModeGlobalLogger;
  }
  if ( a3 < a1->MaxLoggers && a3 )
  {
    KeWaitForSingleObject(&EtwpGlobalMutex, Executive, 0, 0, 0LL);
    if ( a2 )
    {
      LOBYTE(v18) = v7;
      HIBYTE(v18) = a4;
      UserModeGlobalLogger[a5] = v18;
      v16 = 0LL;
      Process = 0LL;
      if ( a7 )
      {
        LODWORD(v16) = a5;
        BYTE4(v16) = 1;
        v14 = a7;
        do
        {
          v10 = PsLookupProcessByProcessId((HANDLE)*a6, &Process);
          if ( v10 >= 0 )
          {
            EtwpUpdateProcessTracingCallback(Process, (__int64)&v16);
            ObfDereferenceObjectWithTag(Process, 'tlfD');
          }
          ++a6;
          --v14;
        }
        while ( v14 );
      }
    }
    else
    {
      v15 = UserModeGlobalLogger[a5];
      if ( v15 == v7 )
      {
        UserModeGlobalLogger[a5] = 0;
        if ( a5 <= 1 )
        {
          EtwpDisablePerProcessTracing(a5);
        }
      }
      else
      {
        v10 = v15 != 0 ? -1073741734 : -1073741054;
      }
    }
    KeReleaseMutex(&EtwpGlobalMutex, 0);
  }
  else
  {
    return (unsigned int)-1073741816;
  }
  return (unsigned int)v10;
}
