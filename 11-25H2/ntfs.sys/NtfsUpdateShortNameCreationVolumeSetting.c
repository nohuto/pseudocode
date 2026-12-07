/*
 * XREFs of NtfsUpdateShortNameCreationVolumeSetting
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetVolumeInformation
 *     NtfsPurgeFileRecordCache
 *     NtfsSetVcbShortNameCreationFlag
 */

__int64 __fastcall NtfsUpdateShortNameCreationVolumeSetting(_LIST_ENTRY *a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // rcx
  __int16 v6; // r10
  __int16 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 4) & 0x8000821;
  v8 = 0;
  if ( v2 == 1 )
  {
    NtfsGetVolumeInformation(a1, a2, 0LL, &v8);
    NtfsSetVcbShortNameCreationFlag(v5, a2, (v8 & 0x80) != 0, 0LL);
    if ( v6 )
    {
      FsRtlDeleteTunnelCache((TUNNEL *)(a2 + 4720));
    }
  }
  return NtfsPurgeFileRecordCache((__int64)a1);
}
