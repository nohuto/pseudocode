/*
 * XREFs of NtfsCalculateNamedBytes @ 0x140027CB0
 * Callers:
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsGetFirstRestartTable @ 0x1401A0420 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1401C9490 (NtfsGetNextRestartTable.c)
 */

__int64 __fastcall NtfsCalculateNamedBytes(__int64 a1, __int64 a2)
{
  __int64 i; // rax
  unsigned int v3; // r10d
  __int64 v4; // r11

  for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(v4, i) )
    *(_BYTE *)(i + 12) = 0;
  return v3;
}
