/*
 * XREFs of UdpGetAllUroStatsParameters
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadUroGetAllStats
 */

__int64 __fastcall UdpGetAllUroStatsParameters(__int64 a1)
{
  int v1; // edx
  __int64 v4; // rdx
  _QWORD *v5; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) <= 1 )
    {
      return 3221225474LL;
    }
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) != 8 || (unsigned int)(*(_DWORD *)(a1 + 64) - 1) <= 6 )
  {
    return 3221225507LL;
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( !v4 )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD **)(a1 + 16);
  *(_DWORD *)(a1 + 64) = 8;
  return UdpOffloadUroGetAllStats(v5, v4);
}
