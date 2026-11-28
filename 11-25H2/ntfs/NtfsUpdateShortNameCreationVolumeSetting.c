/*
 * XREFs of NtfsUpdateShortNameCreationVolumeSetting @ 0x1400E7350
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsGetVolumeInformation @ 0x140285320 (NtfsGetVolumeInformation.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1402A3144 (NtfsSetVcbShortNameCreationFlag.c)
 */

__int64 __fastcall NtfsUpdateShortNameCreationVolumeSetting(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int16 v7; // r10
  __int16 v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 4) & 0x8000821;
  v9 = 0;
  if ( v2 == 1 )
  {
    NtfsGetVolumeInformation(a1, a2, 0LL, &v9);
    LOBYTE(v5) = (v9 & 0x80) != 0;
    NtfsSetVcbShortNameCreationFlag(v6, a2, v5, 0LL);
    if ( v7 )
      FsRtlDeleteTunnelCache((TUNNEL *)(a2 + 4720));
  }
  return NtfsPurgeFileRecordCache(a1);
}
