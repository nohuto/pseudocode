/*
 * XREFs of ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSentinelType@23@@Z @ 0x180141D38
 * Callers:
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141670 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Construct_in_place@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@std@@YAXAEAVSentinelMonitor@Diagnostics@Microsoft@@$$QEAW4_enumerated@SentinelType@23@$$QEAK@Z @ 0x180189794 (--$_Construct_in_place@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  __int128 v4; // xmm0

  if ( !a2 )
  {
    v4 = *(_OWORD *)&off_1803A15E0;
    goto LABEL_10;
  }
  v2 = a2 - 1;
  if ( !v2 )
  {
    v4 = *(_OWORD *)&off_180384FF0;
    goto LABEL_10;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v4 = *(_OWORD *)&off_180384FD0;
    goto LABEL_10;
  }
  if ( v3 == 1 )
  {
    v4 = *(_OWORD *)&off_180384FE0;
LABEL_10:
    *(_OWORD *)a1 = v4;
    return a1;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &LocaleName;
  return a1;
}
