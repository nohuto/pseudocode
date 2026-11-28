/*
 * XREFs of NtfsBuildCorruptionSimple @ 0x1400B8500
 * Callers:
 *     NtfsForceProactiveScan @ 0x1400B83F8 (NtfsForceProactiveScan.c)
 *     NtfsForceFullChkdsk @ 0x1400CB504 (NtfsForceFullChkdsk.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1400CA2E4 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400CB7B4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsBuildCorruptionSimple(__int64 a1, unsigned int a2, unsigned __int16 a3)
{
  char v6; // si
  int v7; // ebx
  __int64 v8; // r8

  v6 = 0;
  if ( a2 > 0x13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x42169Au);
    return 3221225485LL;
  }
  else
  {
    v7 = NtfsInitializeCorruptionReference(a1, 0LL, 0LL);
    if ( v7 >= 0 )
    {
      v6 = 1;
      v7 = NtfsInitializeCorruptionRecordHeader(a1, a3);
      if ( v7 >= 0 )
        v7 = NtfsBuildCorruptionDescSimple(a1, a2, v8, 0LL, 0LL);
    }
    if ( v7 < 0 )
    {
      if ( v6 )
        NtfsUninitializeCorruptionReference(a1);
    }
    return (unsigned int)v7;
  }
}
