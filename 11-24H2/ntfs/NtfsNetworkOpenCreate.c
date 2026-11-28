/*
 * XREFs of NtfsNetworkOpenCreate @ 0x1401B2F20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1401B2F50 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsNetworkOpenCreate(_IRP *a1)
{
  return NtfsCommonQueryOpen(a1);
}
