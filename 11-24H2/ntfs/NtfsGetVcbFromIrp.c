/*
 * XREFs of NtfsGetVcbFromIrp @ 0x14001DA00
 * Callers:
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x1401A2010 (NtfsFsdSetInformation.c)
 *     NtfsFsdCreate @ 0x1401B47F0 (NtfsFsdCreate.c)
 *     NtfsFsdCleanup @ 0x1401C16D0 (NtfsFsdCleanup.c)
 *     NtfsFsdDirectoryControl @ 0x1401DF2C0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdFileSystemControl @ 0x1401FDA10 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdFlushBuffers @ 0x14023A440 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdDeviceControl @ 0x1402408A0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdLockControl @ 0x140252880 (NtfsFsdLockControl.c)
 *     NtfsFsdPnp @ 0x1402686C0 (NtfsFsdPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetVcbFromIrp(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 && (v1 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), *(_WORD *)(v1 + 2) >= 0x33C0u) )
    return v1 + 384;
  else
    return 0LL;
}
