/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x140039934
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsIsBootSectorNtfs @ 0x140285548 (NtfsIsBootSectorNtfs.c)
 *     NtfsPerformVerifyOperation @ 0x14028E148 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTrueSectorsPerCluster(unsigned __int8 a1)
{
  if ( a1 > 0x80u )
    return (unsigned int)(1 << -a1);
  else
    return a1;
}
