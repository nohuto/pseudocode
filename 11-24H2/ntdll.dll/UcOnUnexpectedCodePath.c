/*
 * XREFs of UcOnUnexpectedCodePath
 * Callers:
 *     RtlLogUnexpectedCodepath
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlCaptureContext
 *     RtlReleaseSRWLockExclusive
 *     RtlReportException
 *     RtlRunOnceExecuteOnce
 *     UcpFindOrCreateTelemetryRecord
 *     UcpRetrieveCurrentConfigSettings
 */

__int64 __fastcall UcOnUnexpectedCodePath(unsigned int *a1)
{
  unsigned int v2; // eax
  NTSTATUS v3; // edi
  void *UniqueThread; // rbx
  _QWORD *TelemetryRecord; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax
  int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v15; // [rsp+40h] [rbp-C8h] BYREF
  int v16; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  void *v19; // [rsp+58h] [rbp-B0h] BYREF
  int v20; // [rsp+60h] [rbp-A8h]
  unsigned int v21; // [rsp+64h] [rbp-A4h]
  unsigned int v22; // [rsp+68h] [rbp-A0h]
  int v23; // [rsp+6Ch] [rbp-9Ch]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+78h] [rbp-90h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+118h] [rbp+10h] BYREF
  void *retaddr; // [rsp+610h] [rbp+508h]

  v19 = retaddr;
  v20 = *a1;
  v21 = a1[1];
  v2 = a1[2];
  v23 = 0;
  v22 = v2;
  v3 = RtlRunOnceExecuteOnce(&UcpInitOnUnexpectedCodePathOnce, UcpInitOnUnexpectedCodePathOnceCallBack, 0LL, 0LL);
  if ( v3 >= 0 )
  {
    UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
    if ( UcpLockOwningThreadHandle && UniqueThread == (void *)UcpLockOwningThreadHandle )
    {
      return 3221225485LL;
    }
    RtlAcquireSRWLockExclusive(&UcpExclusiveLock);
    UcpLockOwningThreadHandle = (__int64)UniqueThread;
    LOWORD(v13) = 0;
    UcpRetrieveCurrentConfigSettings(a1, &v13, (_BYTE *)&v13 + 1);
    TelemetryRecord = UcpFindOrCreateTelemetryRecord((__int64)&v19);
    v7 = TelemetryRecord;
    if ( TelemetryRecord )
    {
      ++*((_DWORD *)TelemetryRecord + 4);
      ++*((_DWORD *)TelemetryRecord + 5);
      v8 = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      if ( (unsigned __int64)(unsigned int)v8 - v7[1] > 0xEA60 )
      {
        v7[1] = v8;
        v9 = *((_DWORD *)v7 + 4);
        UcpLockOwningThreadHandle = 0LL;
        RtlReleaseSRWLockExclusive(&UcpExclusiveLock);
        if ( !(_BYTE)v13 )
        {
          if ( (unsigned int)dword_1801D16B8 > 4 && tlgKeywordOn((__int64)&dword_1801D16B8, 0x400000000000LL) )
          {
            v18 = *a1;
            ExceptionRecord.ExceptionInformation[0] = (unsigned __int64)&v18;
            v14 = a1[1];
            ExceptionRecord.ExceptionInformation[2] = (unsigned __int64)&v14;
            v15 = a1[2];
            ExceptionRecord.ExceptionInformation[4] = (unsigned __int64)&v15;
            ExceptionRecord.ExceptionInformation[6] = (unsigned __int64)&v16;
            ExceptionRecord.ExceptionInformation[8] = (unsigned __int64)&v17;
            ExceptionRecord.ExceptionInformation[1] = 8LL;
            ExceptionRecord.ExceptionInformation[3] = v12;
            ExceptionRecord.ExceptionInformation[5] = v12;
            v16 = v9;
            ExceptionRecord.ExceptionInformation[7] = v12;
            LODWORD(v17) = 0;
            ExceptionRecord.ExceptionInformation[9] = v12;
            tlgWriteTransfer_EtwEventWriteTransfer(
              v10,
              (unsigned __int8 *)dword_1801A7828,
              v11,
              v12,
              7u,
              (_EVENT_DATA_DESCRIPTOR *)&ExceptionRecord);
          }
          *((_DWORD *)v7 + 4) = 0;
        }
        if ( BYTE1(v13) == 1 )
        {
          memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
          ExceptionRecord.ExceptionAddress = retaddr;
          ExceptionRecord.ExceptionInformation[0] = *a1;
          ExceptionRecord.ExceptionInformation[1] = a1[1];
          ExceptionRecord.ExceptionInformation[2] = a1[2];
          ExceptionRecord.ExceptionCode = 514;
          ExceptionRecord.NumberParameters = 3;
          memset_thunk_772440563353939046(&ContextRecord, 0, 0x4D0uLL);
          RtlCaptureContext(&ContextRecord);
          return (unsigned int)RtlReportException(&ExceptionRecord, &ContextRecord, 0xFu);
        }
        return (unsigned int)v3;
      }
      v3 = 0;
    }
    else
    {
      v3 = STATUS_NO_MEMORY;
    }
    UcpLockOwningThreadHandle = 0LL;
    RtlReleaseSRWLockExclusive(&UcpExclusiveLock);
  }
  return (unsigned int)v3;
}
