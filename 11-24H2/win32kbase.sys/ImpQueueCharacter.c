/*
 * XREFs of ImpQueueCharacter
 * Callers:
 *     ?ProcessTranslatedChar@@YAJPEAU_CHARHOOKSTRUCT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpAcquireLock
 *     ImpReleaseLock
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImpQueueCharacter(__int64 a1, __int64 a2, int a3, __int16 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 InputMonitorSessionState; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  _KPROCESS *CurrentProcess; // r14
  _QWORD *Pool2; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  unsigned int v22; // [rsp+38h] [rbp-59h] BYREF
  int v23; // [rsp+3Ch] [rbp-55h] BYREF
  __int64 v24; // [rsp+40h] [rbp-51h] BYREF
  __int64 v25; // [rsp+48h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-29h] BYREF
  void *v28; // [rsp+78h] [rbp-19h]
  int v29; // [rsp+80h] [rbp-11h]
  int v30; // [rsp+84h] [rbp-Dh]
  int *v31; // [rsp+88h] [rbp-9h]
  __int64 v32; // [rsp+90h] [rbp-1h]
  __int64 *v33; // [rsp+98h] [rbp+7h]
  __int64 v34; // [rsp+A0h] [rbp+Fh]
  __int64 *v35; // [rsp+A8h] [rbp+17h]
  __int64 v36; // [rsp+B0h] [rbp+1Fh]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8);
  }
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v9, v8, v11, v12);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'mpnI');
  v15 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 6) = a3;
    Pool2[2] = a1;
    Pool2[4] = a2;
    *((_WORD *)Pool2 + 20) = a4;
    *((_DWORD *)Pool2 + 11) = (unsigned int)PsGetProcessId(CurrentProcess);
    v15[6] = PsGetProcessSequenceNumber((__int64)CurrentProcess);
    ImpAcquireLock(InputMonitorSessionState + 72);
    v17 = *(_QWORD **)(InputMonitorSessionState + 64);
    if ( *v17 != InputMonitorSessionState + 56 )
    {
      __fastfail(3u);
    }
    v15[1] = v17;
    *v15 = InputMonitorSessionState + 56;
    *v17 = v15;
    *(_QWORD *)(InputMonitorSessionState + 64) = v15;
    ImpReleaseLock(InputMonitorSessionState + 72, v16);
    if ( !*(_BYTE *)(InputMonitorSessionState + 48) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v19, v18);
    }
    if ( !*(_QWORD *)(InputMonitorSessionState + 24) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v19, v18);
    }
    KeSetEvent(*(PRKEVENT *)(InputMonitorSessionState + 24), 0, 0);
    v20 = 0;
    if ( (unsigned int)dword_1402AD280 > 5 )
    {
      v23 = *(_DWORD *)InputMonitorSessionState;
      v32 = 4LL;
      v31 = &v23;
      v24 = a1;
      v33 = &v24;
      v34 = 8LL;
      v35 = &v25;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1402AD288;
      v25 = a2;
      v36 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)off_1402AD288;
      v28 = &unk_140291392;
      UserData.Reserved = 2;
      v29 = 43;
      v30 = 1;
      v22 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1402AD2A0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  else
  {
    v20 = -1073741670;
    if ( (unsigned int)dword_1402AD280 > 2 && tlgKeywordOn((__int64)&dword_1402AD280, 0x400000000000LL) )
    {
      v22 = *(_DWORD *)InputMonitorSessionState;
      v32 = 4LL;
      v31 = (int *)&v22;
      v23 = -1073741670;
      v33 = (__int64 *)&v23;
      v34 = 4LL;
      v35 = &v24;
      v24 = 0x1000000LL;
      v36 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_140291236, 0LL, 0LL, 5u, &UserData);
    }
  }
  return v20;
}
