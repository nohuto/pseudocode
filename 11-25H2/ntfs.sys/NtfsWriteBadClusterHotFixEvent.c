/*
 * XREFs of NtfsWriteBadClusterHotFixEvent
 * Callers:
 *     NtfsPerformHotFix
 * Callees:
 *     __security_check_cookie
 *     FsLibIoFailureAddTableEntry
 *     McTemplateK0jqzr1tqsqzr6xxqd_EtwWriteTransfer
 *     NtfsBuildPathNameForEventLog
 *     NtfsRepairGetVolumeId
 *     RtlUnicodeStringPrintf
 */

void __fastcall NtfsWriteBadClusterHotFixEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  const char *ProcessImageFileName; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r14
  int SourceString; // [rsp+20h] [rbp-118h]
  char v14; // [rsp+80h] [rbp-B8h] BYREF
  _BYTE StringIn[23]; // [rsp+81h] [rbp-B7h] BYREF
  PEPROCESS Process; // [rsp+98h] [rbp-A0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-88h]
  __int128 v19; // [rsp+B8h] [rbp-80h] BYREF
  STRING DestinationString; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-60h] BYREF

  v18 = a3;
  UnicodeString = 0LL;
  v14 = 0;
  ProcessImageFileName = byte_140066888;
  Process = 0LL;
  v19 = 0LL;
  DestinationString = 0LL;
  *(_DWORD *)&StringIn[11] = 0;
  StringIn[0] = 0;
  v9 = *(_QWORD *)(a1 + 96);
  if ( a2 )
  {
    v10 = *(_QWORD *)(a2 + 24);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 184);
      if ( v11 )
      {
        if ( *(_WORD *)v11 == 1794 )
        {
          v12 = *(_QWORD *)(v11 + 8);
          *(_QWORD *)&StringIn[15] = &v21;
          *(_DWORD *)&StringIn[7] = 0x200000;
          if ( RtlUnicodeStringPrintf((PUNICODE_STRING)&StringIn[7], L"%016I64X", v12) < 0 )
          {
            *(_WORD *)&StringIn[7] = 0;
          }
          if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 504), &Process) >= 0 )
          {
            ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)Process);
          }
          *(_QWORD *)&v19 = a4;
          *((_QWORD *)&v19 + 1) = a5;
          RtlInitAnsiString(&DestinationString, ProcessImageFileName);
          if ( (int)FsLibIoFailureAddTableEntry(
                      v9 + 9464,
                      3,
                      (__int64 *)&v19,
                      a6,
                      &DestinationString,
                      (PCUNICODE_STRING)&StringIn[7]) >= 0 )
          {
            NtfsRepairGetVolumeId(0LL, v9, 1, (__int64)&UnicodeString, &v14);
            LOWORD(SourceString) = 255;
            NtfsBuildPathNameForEventLog(a1, v12, 0LL, 0, SourceString, (PUNICODE_STRING)&StringIn[7], StringIn);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
            {
              McTemplateK0jqzr1tqsqzr6xxqd_EtwWriteTransfer(
                UnicodeString.Length >> 1,
                (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 248) + 16LL) + 48LL) >> 8) & 1,
                *(unsigned __int16 *)&StringIn[7] >> 1,
                v9 + 7792,
                UnicodeString.Length >> 1,
                (__int64)UnicodeString.Buffer,
                BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 248) + 16LL) + 48LL)) & 1,
                *(_DWORD *)(a1 + 504),
                ProcessImageFileName,
                *(unsigned __int16 *)&StringIn[7] >> 1,
                *(__int64 *)&StringIn[15],
                v18,
                a4,
                a5,
                a6);
            }
          }
          if ( v14 )
          {
            RtlFreeUnicodeString(&UnicodeString);
          }
          if ( StringIn[0] )
          {
            ExFreePoolWithTag(*(PVOID *)&StringIn[15], 0);
          }
          if ( Process )
          {
            ObfDereferenceObject(Process);
          }
        }
      }
    }
  }
}
