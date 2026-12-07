/*
 * XREFs of PerfDiagpSaveActiveDCLLogFileName
 * Callers:
 *     PerfDiagpProxyWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     NtTraceControl
 *     RtlDeleteRegistryValue
 *     RtlInitUnicodeString
 *     RtlpGetRegistryHandle
 *     RtlWriteRegistryValue
 *     ZwClose
 *     ZwDeleteValueKey
 */

void PerfDiagpSaveActiveDCLLogFileName()
{
  _WORD *Pool2; // rbx
  unsigned __int16 v1; // cx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  ULONG ReturnLength; // [rsp+50h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp+10h] BYREF

  ReturnLength = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20AuLL, 'dFRP');
  if ( Pool2 )
  {
    memset_0(&OutputBuffer, 0, 0xB0uLL);
    dword_140EFFE9C = 0x20000;
    wcscpy(&xmmword_140EFFE4C, L"WdiContextLog");
    RtlInitUnicodeString(&stru_140EFFF00, &xmmword_140EFFE4C);
    qword_140EFFEF8 = (__int64)Pool2;
    word_140EFFEF2 = 520;
    OutputBuffer = 176;
    if ( NtTraceControl(EtwQueryLoggerCode, &OutputBuffer, 0xB0u, &OutputBuffer, 0xB0u, &ReturnLength) < 0
      || (unsigned __int16)word_140EFFEF0 < 2u )
    {
      KeyHandle = 0LL;
      DestinationString = 0LL;
      if ( (int)RtlpGetRegistryHandle(2, L"Diagnostics\\Performance", 1, &KeyHandle) >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"ActiveShutdownDCL");
        ZwDeleteValueKey(KeyHandle, &DestinationString);
        ZwClose(KeyHandle);
      }
    }
    else
    {
      v1 = (unsigned __int16)word_140EFFEF0 >> 1;
      Pool2[v1] = 0;
      RtlWriteRegistryValue(
        2u,
        L"Diagnostics\\Performance",
        L"ActiveShutdownDCL",
        1u,
        Pool2,
        2 * (unsigned __int16)(v1 + 1));
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    RtlDeleteRegistryValue(2u, L"Diagnostics\\Performance", L"ActiveShutdownDCL");
  }
}
