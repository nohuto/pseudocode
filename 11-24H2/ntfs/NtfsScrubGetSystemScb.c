/*
 * XREFs of NtfsScrubGetSystemScb @ 0x14004B5BC
 * Callers:
 *     NtfsScrubData @ 0x14029B368 (NtfsScrubData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsScrubGetSystemScb(_QWORD *a1, int a2)
{
  int v2; // edx

  if ( !a2 )
    return a1[8];
  v2 = a2 - 1;
  if ( !v2 )
    return a1[9];
  if ( v2 == 1 )
    return a1[11];
  return 0LL;
}
