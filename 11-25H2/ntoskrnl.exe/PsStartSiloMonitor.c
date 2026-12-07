/*
 * XREFs of PsStartSiloMonitor
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PdcCreateWatchdogAroundClientCall
 *     PspAcquirePushLockExclusive
 *     PspGetNextSilo
 *     PspGetServerSiloStatePointer
 *     PspInvokeCreateCallback
 *     PspInvokeTerminateCallback
 *     PspReleasePushLockExclusive
 */

NTSTATUS PsStartSiloMonitor(PSILO_MONITOR Monitor)
{
  NTSTATUS v2; // edi
  __int64 *i; // rcx
  __int64 *NextSilo; // rax
  __int64 *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rsi
  char v11; // si
  int v12; // ebp
  __int64 *j; // rcx
  __int64 *v14; // rax
  __int64 v15; // rdi
  PSILO_MONITOR *v16; // rax
  int v17; // esi
  __int64 *k; // rcx
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdi
  __int64 v25; // rax
  _OWORD v27[3]; // [rsp+20h] [rbp-58h] BYREF

  memset(v27, 0, sizeof(v27));
  v2 = 0;
  PspAcquirePushLockExclusive();
  if ( *(_OWORD *)Monitor == 0LL )
  {
    if ( !*((_BYTE *)Monitor + 17) )
    {
      for ( i = 0LL; ; i = v5 )
      {
        NextSilo = PspGetNextSilo(i, 1);
        if ( !NextSilo )
        {
          break;
        }
        if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((__int64)NextSilo) - 1) <= 2 )
        {
          v2 = STATUS_NOT_SUPPORTED;
          goto LABEL_36;
        }
      }
    }
    if ( *((_QWORD *)Monitor + 3) )
    {
      if ( !*((_BYTE *)Monitor + 16) )
      {
        goto LABEL_14;
      }
      KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v27);
      v10 = PdcCreateWatchdogAroundClientCall(v7, v6, v8, v9);
      v2 = PspInvokeCreateCallback(v10, (__int64)Monitor);
      if ( v2 < 0 && *((_QWORD *)Monitor + 4) )
      {
        PspInvokeTerminateCallback(v10, (__int64)Monitor);
      }
      KiUnstackDetachProcess((__int64)v27, 0);
      if ( v2 >= 0 )
      {
LABEL_14:
        v11 = 0;
        v12 = 0;
        KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v27);
        for ( j = 0LL; ; j = (__int64 *)v15 )
        {
          v14 = PspGetNextSilo(j, 1);
          v15 = (__int64)v14;
          if ( !v14 )
          {
            break;
          }
          if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((__int64)v14) - 1) <= 2 )
          {
            ++v12;
            if ( (int)PspInvokeCreateCallback(v15, (__int64)Monitor) < 0 )
            {
              v11 = 1;
            }
          }
        }
        KiUnstackDetachProcess((__int64)v27, 0);
        if ( v11 )
        {
          if ( *((_QWORD *)Monitor + 4) )
          {
            v17 = 0;
            KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v27);
            for ( k = 0LL; ; k = (__int64 *)v24 )
            {
              v19 = PspGetNextSilo(k, 1);
              v24 = (__int64)v19;
              if ( !v19 )
              {
                break;
              }
              if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((__int64)v19) - 1) <= 2 )
              {
                PspInvokeTerminateCallback(v24, (__int64)Monitor);
                ++v17;
              }
            }
            if ( v12 != v17 )
            {
              NT_ASSERT("CreateCount == TerminateCount");
            }
            if ( *((_BYTE *)Monitor + 16) )
            {
              v25 = PdcCreateWatchdogAroundClientCall(v21, v20, v22, v23);
              PspInvokeCreateCallback(v25, (__int64)Monitor);
            }
            KiUnstackDetachProcess((__int64)v27, 0);
          }
          v2 = STATUS_REQUEST_ABORTED;
        }
        else
        {
          v16 = (PSILO_MONITOR *)qword_140FDB070;
          if ( *(__int64 **)qword_140FDB070 != &PspSiloMonitorList )
          {
            __fastfail(3u);
          }
          *(_QWORD *)Monitor = &PspSiloMonitorList;
          v2 = 0;
          *((_QWORD *)Monitor + 1) = v16;
          *v16 = Monitor;
          qword_140FDB070 = (__int64)Monitor;
        }
      }
    }
  }
LABEL_36:
  PspReleasePushLockExclusive();
  return v2;
}
