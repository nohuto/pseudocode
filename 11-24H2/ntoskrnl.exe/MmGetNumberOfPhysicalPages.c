/*
 * XREFs of MmGetNumberOfPhysicalPages
 * Callers:
 *     CmpCanGrowHive
 *     EtwpGetSystemMaximumBufferCount
 *     EtwpInitLoggerContext
 *     ExpQuerySystemInformation
 *     PopCalculateHiberFileSize
 *     PopEnlargeHiberFile
 *     PopRequestWrite
 *     PopWriteHiberPages
 *     SmpSystemStoreCreate
 *     ViPtInitCircularPoolTrace
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetNumberOfPhysicalPages(unsigned __int16 a1)
{
  return *(_QWORD *)(*((_QWORD *)qword_140E30108 + a1) + 18512LL);
}
