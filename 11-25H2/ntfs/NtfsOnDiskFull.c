/*
 * XREFs of NtfsOnDiskFull @ 0x1400BDB98
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x140281A9C (NtfsPostSpecial.c)
 *     NtfsThrottle @ 0x1402A6380 (NtfsThrottle.c)
 */

void __fastcall NtfsOnDiskFull(__int64 a1)
{
  int v1; // esi
  _QWORD *v2; // r14
  __int64 v3; // r15
  char *v4; // rdi
  PEPROCESS CurrentProcess; // rax
  const CHAR *ProcessImageFileName; // rax
  char v7; // [rsp+30h] [rbp-48h]
  _STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF

  v1 = a1;
  v7 = 0;
  DestinationString = 0LL;
  v2 = (_QWORD *)(a1 + 96);
  v3 = *(_QWORD *)(a1 + 96);
  v4 = *(char **)(a1 + 480);
  if ( v4 )
  {
    if ( *(_DWORD *)v4 == 1 )
    {
      *(_QWORD *)(a1 + 480) = 0LL;
      if ( v3 )
      {
        CurrentProcess = IoGetCurrentProcess();
        ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(CurrentProcess);
        RtlInitString(&DestinationString, ProcessImageFileName);
        if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(v3 + 8232, 0LL) )
        {
          v7 = 1;
          if ( (unsigned __int8)NtfsThrottle(v3 + 8240, &DestinationString) )
          {
            ExReleasePushLockEx(v3 + 8232, 0LL);
            v7 = 0;
            _InterlockedIncrement64((volatile signed __int64 *)(v3 + 8944));
            *((_QWORD *)v4 + 2) = v4 + 24;
            *((_WORD *)v4 + 5) = 30;
            *((_QWORD *)v4 + 7) = *(_QWORD *)(v3 + 304);
            *((_QWORD *)v4 + 8) = *(_QWORD *)(v3 + 328);
            *((_QWORD *)v4 + 9) = *(_QWORD *)(v3 + 6368);
            *((_QWORD *)v4 + 11) = *(_QWORD *)(v3 + 1440);
            RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 8), &DestinationString, 0);
            NtfsPostSpecial(v1, *v2, (unsigned int)NtfsOnDiskFullWorker, (_DWORD)v4, 22);
            v4 = 0LL;
          }
        }
      }
    }
    else
    {
      v4 = 0LL;
    }
  }
  if ( v7 )
    ExReleasePushLockEx(*v2 + 8232LL, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
}
