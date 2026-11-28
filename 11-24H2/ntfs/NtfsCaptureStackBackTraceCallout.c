/*
 * XREFs of NtfsCaptureStackBackTraceCallout @ 0x140051710
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 */

void __fastcall NtfsCaptureStackBackTraceCallout(PVOID Parameter)
{
  USHORT v2; // ax

  v2 = RtlCaptureStackBackTrace(
         *(_DWORD *)Parameter + NtfsFramesToSkipOnSwappedStack,
         *((_DWORD *)Parameter + 1),
         *((PVOID **)Parameter + 1),
         0LL);
  memset((void *)(*((_QWORD *)Parameter + 1) + 8LL * v2), 0, 8LL * (*((_DWORD *)Parameter + 1) - (unsigned int)v2));
}
