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
  __int64 v17; // r8
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // ebx
  unsigned int v24; // [rsp+38h] [rbp-59h] BYREF
  int v25; // [rsp+3Ch] [rbp-55h] BYREF
  __int64 v26; // [rsp+40h] [rbp-51h] BYREF
  __int64 v27; // [rsp+48h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-29h] BYREF
  void *v30; // [rsp+78h] [rbp-19h]
  int v31; // [rsp+80h] [rbp-11h]
  int v32; // [rsp+84h] [rbp-Dh]
  int *v33; // [rsp+88h] [rbp-9h]
  __int64 v34; // [rsp+90h] [rbp-1h]
  __int64 *v35; // [rsp+98h] [rbp+7h]
  __int64 v36; // [rsp+A0h] [rbp+Fh]
  __int64 *v37; // [rsp+A8h] [rbp+17h]
  __int64 v38; // [rsp+B0h] [rbp+1Fh]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v8, v11);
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
    v18 = *(_QWORD **)(InputMonitorSessionState + 64);
    if ( *v18 != InputMonitorSessionState + 56 )
    {
      __fastfail(3u);
    }
    v15[1] = v18;
    *v15 = InputMonitorSessionState + 56;
    *v18 = v15;
    *(_QWORD *)(InputMonitorSessionState + 64) = v15;
    ImpReleaseLock(InputMonitorSessionState + 72, v16, v17);
    if ( !*(_BYTE *)(InputMonitorSessionState + 48) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v20, v19, v21);
    }
    if ( !*(_QWORD *)(InputMonitorSessionState + 24) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v20, v19, v21);
    }
    KeSetEvent(*(PRKEVENT *)(InputMonitorSessionState + 24), 0, 0);
    v22 = 0;
    if ( (unsigned int)dword_1402AE280 > 5 )
    {
      v25 = *(_DWORD *)InputMonitorSessionState;
      v34 = 4LL;
      v33 = &v25;
      v26 = a1;
      v35 = &v26;
      v36 = 8LL;
      v37 = &v27;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1402AE288;
      v27 = a2;
      v38 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)off_1402AE288;
      v30 = &unk_14029230E;
      UserData.Reserved = 2;
      v31 = 43;
      v32 = 1;
      v24 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_1402AE2A0, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
  }
  else
  {
    v22 = -1073741670;
    if ( (unsigned int)dword_1402AE280 > 2 && tlgKeywordOn((__int64)&dword_1402AE280, 0x400000000000LL) )
    {
      v24 = *(_DWORD *)InputMonitorSessionState;
      v34 = 4LL;
      v33 = (int *)&v24;
      v25 = -1073741670;
      v35 = (__int64 *)&v25;
      v36 = 4LL;
      v37 = &v26;
      v26 = 0x1000000LL;
      v38 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_1402922BD, 0LL, 0LL, 5u, &UserData);
    }
  }
  return v22;
}
