/*
 * XREFs of EtwpLogger
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpAdjustFreeBuffers
 *     EtwpCreateLogFile
 *     EtwpEventWriteTemplateAdmin
 *     EtwpEventWriteTemplateSession
 *     EtwpEventWriteTemplateSessionEnd
 *     EtwpFinalizeHeader
 *     EtwpFlushActiveBuffers
 *     EtwpFreeLoggerContext
 *     EtwpRealtimeCreateLogfile
 *     EtwpRealtimeDisconnectAllConsumers
 *     EtwpRealtimeFlushSavedBuffers
 *     EtwpRealtimeNotifyConsumers
 *     EtwpRealtimeSaveState
 *     EtwpRealtimeUpdateConsumers
 *     EtwpRequestFlushTimer
 *     EtwpStopLoggerInstance
 *     KeCancelTimer
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     NtSetInformationThread
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsTerminateSystemThread
 *     ZwClose
 */

NTSTATUS __fastcall EtwpLogger(__int64 a1)
{
  __int64 v1; // rbx
  _EJOB *v2; // rbp
  _KEVENT *v3; // rsi
  volatile signed __int32 *v4; // rbp
  int v5; // eax
  int v6; // ecx
  volatile signed __int32 *v7; // rdi
  int v8; // r14d
  int v9; // r15d
  int *v10; // rsi
  int Logfile; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  bool v14; // bp
  int v15; // eax
  int active; // eax
  NTSTATUS v17; // edi
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  _EJOB *v22; // [rsp+40h] [rbp-68h]
  PVOID Object[2]; // [rsp+48h] [rbp-60h] BYREF
  __int128 v24; // [rsp+58h] [rbp-50h] BYREF
  _DWORD ThreadInformation[4]; // [rsp+68h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v1 + 32) = KeGetCurrentThread();
  v2 = PsAttachSiloToCurrentThread(*(PESILO *)a1);
  v22 = v2;
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 15);
  ThreadInformation[1] = 1;
  ThreadInformation[2] = 1;
  ThreadInformation[0] = 1;
  NtSetInformationThread(
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    ThreadIdealProcessorEx|ThreadIsIoPending,
    ThreadInformation,
    0xCu);
  if ( *(_WORD *)(v1 + 136) )
  {
    v24 = *(_OWORD *)(v1 + 136);
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadCpuAccountingInformation|ThreadAffinityMask, &v24, 0x10u);
  }
  KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
  v3 = (_KEVENT *)(v1 + 480);
  Object[1] = (PVOID)(v1 + 504);
  Object[0] = (PVOID)(v1 + 480);
  if ( *(_DWORD *)(v1 + 320) )
  {
    v4 = (volatile signed __int32 *)(v1 + 816);
    while ( 1 )
    {
      v5 = *(_DWORD *)(v1 + 208);
      v6 = 0;
      v7 = v4;
      if ( v5 )
      {
        v7 = v4;
      }
      LOBYTE(v6) = v5 != 0;
      v8 = 0;
      if ( KeWaitForMultipleObjects(v6 + 1, Object, WaitAny, Executive, 0, 0, 0LL, 0LL) == STATUS_WAIT_1 )
      {
        if ( (*(_DWORD *)(v1 + 824) & 0x400) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(v1 + 824), 0xAu);
        }
        KeResetEvent(v3);
        v8 = 1;
        v7 = v4;
      }
      if ( (unsigned __int8)EtwpBootPhase > 3u )
      {
        _InterlockedOr(v7, 4u);
      }
      EtwpAdjustFreeBuffers(v1);
      v9 = *(_DWORD *)(v1 + 824) & 4;
      if ( v9 )
      {
        if ( *(_DWORD *)(v1 + 208) && (*(_DWORD *)(v1 + 824) & 0x400) != 0 )
        {
          KeCancelTimer((PKTIMER)(v1 + 504));
          _interlockedbittestandreset((volatile signed __int32 *)(v1 + 824), 0xAu);
        }
        v8 = 1;
      }
      if ( (*v4 & 4) == 0 )
      {
        EtwpFlushActiveBuffers((unsigned int *)v1, v8);
        goto LABEL_32;
      }
      if ( (*(_DWORD *)(v1 + 824) & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFF7F);
        if ( *(_QWORD *)(v1 + 800) )
        {
          EtwpFinalizeHeader(v1, 1);
        }
      }
      if ( (*(_DWORD *)(v1 + 12) & 0x100) != 0 )
      {
        _InterlockedOr(v7, 8u);
      }
      else
      {
        _InterlockedAnd(v7, 0xFFFFFFF7);
      }
      if ( (*v4 & 8) == 0 )
      {
        goto LABEL_19;
      }
      Logfile = EtwpRealtimeCreateLogfile(v1);
      if ( Logfile >= 0 || (*(_DWORD *)(v1 + 12) & 0x40) != 0 )
      {
        break;
      }
      v10 = (int *)(v1 + 40);
LABEL_39:
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SESSION_END_FAILED) )
      {
        EtwpEventWriteTemplateSessionEnd(
          v1 + 152,
          v12,
          v13,
          (unsigned __int16 *)(v1 + 136),
          (unsigned __int16 *)(v1 + 152),
          Logfile,
          *(_DWORD *)(v1 + 12),
          *(_DWORD *)(v1 + 44));
      }
      *v10 = Logfile;
      EtwpStopLoggerInstance(v1);
LABEL_31:
      v3 = (_KEVENT *)(v1 + 480);
LABEL_32:
      v4 = (volatile signed __int32 *)(v1 + 816);
      if ( !*(_DWORD *)(v1 + 320) )
      {
        v2 = v22;
        goto LABEL_56;
      }
    }
    EtwpRealtimeUpdateConsumers(v1);
    EtwpRealtimeFlushSavedBuffers(v1);
    if ( *(_DWORD *)(v1 + 344) && *(_DWORD *)(v1 + 424) )
    {
      EtwpRequestFlushTimer(v1, 0);
    }
LABEL_19:
    if ( (*(_DWORD *)(v1 + 824) & 0x40) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFFBF);
      EtwpRealtimeNotifyConsumers(v1);
    }
    if ( (*(_DWORD *)(v1 + 824) & 8) != 0 )
    {
      EtwpRealtimeDisconnectAllConsumers(v1);
      _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFFF7);
      v10 = (int *)(v1 + 40);
      *(_DWORD *)(v1 + 40) = 0;
      KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
    }
    else
    {
      v10 = (int *)(v1 + 40);
    }
    if ( (*(_DWORD *)(v1 + 824) & 3) == 0 )
    {
      goto LABEL_30;
    }
    v14 = 1;
    if ( (*(_DWORD *)(v1 + 824) & 2) != 0 )
    {
      v14 = *(_QWORD *)(v1 + 800) == 0LL;
    }
    v15 = EtwpCreateLogFile(v1, 1, 0LL);
    *v10 = v15;
    Logfile = v15;
    if ( v15 < 0
      && (*(_DWORD *)(v1 + 12) & 8) != 0
      && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_SWITCH_TO_NEW_FILE_FAILED) )
    {
      EtwpEventWriteTemplateAdmin(
        v1 + 152,
        &ETW_EVENT_SWITCH_TO_NEW_FILE_FAILED,
        v21,
        (unsigned __int16 *)(v1 + 136),
        (unsigned __int16 *)(v1 + 152),
        Logfile,
        *(_DWORD *)(v1 + 12));
    }
    KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
    if ( Logfile >= 0 || !v14 )
    {
LABEL_30:
      Logfile = EtwpFlushActiveBuffers((unsigned int *)v1, v8);
      if ( (*(_DWORD *)(v1 + 824) & 1) != 0 && Logfile >= 0 && !v8 )
      {
        Logfile = EtwpFlushActiveBuffers((unsigned int *)v1, 1);
      }
      if ( (*(_DWORD *)(v1 + 824) & 0x1000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFEFFF);
        if ( *(_QWORD *)(v1 + 800) )
        {
          v19 = EtwpFinalizeHeader(v1, 0);
          Logfile = v19;
          if ( v19 >= 0 )
          {
            ZwClose(*(HANDLE *)(v1 + 800));
            *(_QWORD *)(v1 + 800) = 0LL;
          }
          else
          {
            *v10 = v19;
          }
        }
      }
      if ( (*(_BYTE *)(v1 + 12) & 0x40) != 0 )
      {
        Logfile = 0;
      }
      if ( v9 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v1 + 824), 0xFFFFFFFB);
        *v10 = Logfile;
        KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
      }
      if ( Logfile >= 0 )
      {
        goto LABEL_31;
      }
    }
    goto LABEL_39;
  }
LABEL_56:
  while ( 1 )
  {
    active = EtwpFlushActiveBuffers((unsigned int *)v1, 1);
    v17 = active;
    if ( active < 0 )
    {
      break;
    }
    if ( active == 259 )
    {
      if ( (*(_DWORD *)(v1 + 816) & 8) == 0 || (v17 = 0, *(_QWORD *)(v1 + 360)) )
      {
        v17 = STATUS_UNSUCCESSFUL;
      }
      break;
    }
    if ( *(int *)(v1 + 232) <= 0 || *(_DWORD *)(v1 + 232) <= *(_DWORD *)(v1 + 228) )
    {
      break;
    }
    KeWaitForSingleObject(v3, Executive, 0, 0, (PLARGE_INTEGER)&EtwpOneSecond);
  }
  if ( *(_QWORD *)(v1 + 800) )
  {
    EtwpFinalizeHeader(v1, 0);
    ZwClose(*(HANDLE *)(v1 + 800));
    *(_QWORD *)(v1 + 800) = 0LL;
  }
  if ( *(_QWORD *)(v1 + 360) )
  {
    EtwpRealtimeSaveState(v1);
    ZwClose(*(HANDLE *)(v1 + 360));
    *(_QWORD *)(v1 + 360) = 0LL;
  }
  *(_DWORD *)(v1 + 40) = v17;
  KeSetEvent((PRKEVENT)(v1 + 456), 0, 0);
  if ( v17 < 0 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_STOP_TRACE) )
  {
    EtwpEventWriteTemplateSession(v20, &ETW_EVENT_STOP_TRACE, v1);
  }
  EtwpFreeLoggerContext((char *)v1);
  PsDetachSiloFromCurrentThread(v2);
  return PsTerminateSystemThread(v17);
}
