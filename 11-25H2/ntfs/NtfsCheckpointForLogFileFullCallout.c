/*
 * XREFs of NtfsCheckpointForLogFileFullCallout @ 0x14022B070
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E05C (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsCheckpointForLogFileFullCallout(__int64 *Parameter)
{
  __int64 v1; // rdi
  _DWORD *v2; // rsi
  __int64 QuadPart; // rbx

  v1 = *Parameter;
  *(_DWORD *)(v1 + 20) = 0;
  v2 = (_DWORD *)(v1 + 4);
  if ( *(_QWORD *)(v1 + 96) )
  {
    if ( (*v2 & 0x80000) != 0 )
      QuadPart = NtfsLarge0.QuadPart;
    else
      QuadPart = *(_QWORD *)(v1 + 192);
    PsEnterPriorityRegion();
    NtfsCheckpointVolume(v1, 0, 0, QuadPart);
    *v2 &= ~0x80000u;
    PsLeavePriorityRegion();
  }
  *v2 |= 0x400u;
  NtfsCleanupIrpContext(v1, 1);
  *(LARGE_INTEGER *)(v1 + 192) = NtfsLarge0;
}
