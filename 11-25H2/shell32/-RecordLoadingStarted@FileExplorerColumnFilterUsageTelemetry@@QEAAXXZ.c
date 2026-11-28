/*
 * XREFs of ?RecordLoadingStarted@FileExplorerColumnFilterUsageTelemetry@@QEAAXXZ @ 0x180442A00
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1804413B0 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ @ 0x180444B04 (-_ShowIncrementalProgress@CFilterControl@@AEAAJXZ.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1802FBFF0 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

void __fastcall FileExplorerColumnFilterUsageTelemetry::RecordLoadingStarted(
        FileExplorerColumnFilterUsageTelemetry *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 40) && !*((_BYTE *)this + 52) )
  {
    *((_QWORD *)this + 4) = *std::chrono::steady_clock::now(&v2);
    if ( !*((_BYTE *)this + 40) )
      *((_BYTE *)this + 40) = 1;
  }
}
