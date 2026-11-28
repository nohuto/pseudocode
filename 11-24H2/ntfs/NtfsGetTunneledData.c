/*
 * XREFs of NtfsGetTunneledData @ 0x140257988
 * Callers:
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTunneledData(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  *(_QWORD *)a4 = *(_QWORD *)(a2 + 128);
  *(_BYTE *)(a4 + 73) = (a3 & 2) != 0;
  return 0LL;
}
