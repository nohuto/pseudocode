/*
 * XREFs of NtfsWriteBadClusterHotFixEvent @ 0x1400D2158
 * Callers:
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x140037F18 (RtlUnicodeStringPrintf.c)
 *     McTemplateK0jqzr1tqsqzr6xxqd_EtwWriteTransfer @ 0x140043334 (McTemplateK0jqzr1tqsqzr6xxqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsBuildPathNameForEventLog @ 0x1400CB18C (NtfsBuildPathNameForEventLog.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 *     FsLibIoFailureAddTableEntry @ 0x14027FF6C (FsLibIoFailureAddTableEntry.c)
 */

void __fastcall NtfsWriteBadClusterHotFixEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  const CHAR *ProcessImageFileName; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r14
  int v13; // r8d
  int SourceString; // [rsp+20h] [rbp-118h]
  char v15; // [rsp+80h] [rbp-B8h] BYREF
  _BYTE StringIn[23]; // [rsp+81h] [rbp-B7h] BYREF
  PEPROCESS Process; // [rsp+98h] [rbp-A0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-88h]
  __int128 v20; // [rsp+B8h] [rbp-80h] BYREF
  _STRING DestinationString; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-60h] BYREF

  v19 = a3;
  UnicodeString = 0LL;
  v15 = 0;
  ProcessImageFileName = byte_140066888;
  Process = 0LL;
  v20 = 0LL;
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
          *(_QWORD *)&StringIn[15] = &v22;
          *(_DWORD *)&StringIn[7] = 0x200000;
          if ( RtlUnicodeStringPrintf((PUNICODE_STRING)&StringIn[7], L"%016I64X", v12) < 0 )
            *(_WORD *)&StringIn[7] = 0;
          if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 504), &Process) >= 0 )
            ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(Process);
          *(_QWORD *)&v20 = a4;
          *((_QWORD *)&v20 + 1) = a5;
          RtlInitAnsiString(&DestinationString, ProcessImageFileName);
          if ( (int)FsLibIoFailureAddTableEntry(
                      (int)v9 + 9464,
                      3,
                      (int)&v20,
                      a6,
                      &DestinationString,
                      (PCUNICODE_STRING)&StringIn[7]) >= 0 )
          {
            LOBYTE(v13) = 1;
            NtfsRepairGetVolumeId(0, v9, v13, (unsigned int)&UnicodeString, (__int64)&v15);
            LOWORD(SourceString) = 255;
            NtfsBuildPathNameForEventLog(a1, v12, 0LL, 0, SourceString, (PUNICODE_STRING)&StringIn[7], StringIn);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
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
                v19,
                a4,
                a5,
                a6);
          }
          if ( v15 )
            RtlFreeUnicodeString(&UnicodeString);
          if ( StringIn[0] )
            ExFreePoolWithTag(*(PVOID *)&StringIn[15], 0);
          if ( Process )
            ObfDereferenceObject(Process);
        }
      }
    }
  }
}
