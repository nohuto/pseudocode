/*
 * XREFs of NtfsBuildCorruptionSimple
 * Callers:
 *     NtfsAttachCorruptionSimple
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 * Callees:
 *     NtfsBuildCorruptionDescSimple
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsInitializeCorruptionReference
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsBuildCorruptionSimple(__int64 *a1, unsigned int a2, __int16 a3)
{
  char v6; // si
  int v7; // ebx
  __int64 v8; // r8

  v6 = 0;
  if ( a2 > 0x13 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x42169Au);
    }
    return 3221225485LL;
  }
  else
  {
    v7 = NtfsInitializeCorruptionReference((__int64)a1, 0LL, 0, 0, 1);
    if ( v7 >= 0 )
    {
      v6 = 1;
      v7 = NtfsInitializeCorruptionRecordHeader(a1, a3);
      if ( v7 >= 0 )
      {
        v7 = NtfsBuildCorruptionDescSimple(a1, a2, v8, 0, 0LL);
      }
    }
    if ( v7 < 0 )
    {
      if ( v6 )
      {
        NtfsUninitializeCorruptionReference((__int64)a1);
      }
    }
    return (unsigned int)v7;
  }
}
