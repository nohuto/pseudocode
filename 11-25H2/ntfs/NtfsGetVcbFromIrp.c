/*
 * XREFs of NtfsGetVcbFromIrp @ 0x14001DA00
 * Callers:
 *     NtfsFsdDispatchSwitch @ 0x14016B980 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x1401A1F30 (NtfsFsdSetInformation.c)
 *     NtfsFsdCreate @ 0x1401B4710 (NtfsFsdCreate.c)
 *     NtfsFsdCleanup @ 0x1401C15F0 (NtfsFsdCleanup.c)
 *     NtfsFsdDirectoryControl @ 0x1401DF1E0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdFileSystemControl @ 0x1401FD930 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdFlushBuffers @ 0x14023A360 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdDeviceControl @ 0x1402407C0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdLockControl @ 0x1402527A0 (NtfsFsdLockControl.c)
 *     NtfsFsdPnp @ 0x1402685E0 (NtfsFsdPnp.c)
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
