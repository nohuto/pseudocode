/*
 * XREFs of NtfsQueryFsFullSizeInfoEx @ 0x1400BAE04
 * Callers:
 *     NtfsCommonQueryVolumeInfo @ 0x140194750 (NtfsCommonQueryVolumeInfo.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsGatherAllocationInformationEx @ 0x14029A5CC (NtfsGatherAllocationInformationEx.c)
 */

__int64 __fastcall NtfsQueryFsFullSizeInfoEx(int a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  memset(a3, 0, 0x60uLL);
  NtfsGatherAllocationInformationEx(a1);
  a3[22] = *(_DWORD *)(a2 + 356) / *(_DWORD *)(a2 + 364);
  a3[23] = *(_DWORD *)(a2 + 364);
  *a4 -= 96;
  return 0LL;
}
