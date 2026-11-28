/*
 * XREFs of NtfsNetworkOpenCreate @ 0x1401B2E40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1401B2E70 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsNetworkOpenCreate(_IRP *a1)
{
  return NtfsCommonQueryOpen(a1);
}
