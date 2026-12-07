/*
 * XREFs of ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z
 * Callers:
 *     ??$emplace@$$V@?$optional@VFileExplorerColumnFilterUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnFilterUsageTelemetry@@XZ
 *     ??1?$_Optional_destruct_base@VFileExplorerColumnFilterUsageTelemetry@@$0A@@std@@QEAA@XZ
 *     ?Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 *     ?OnDestroy@CFilterControl@@UEAAJXZ
 *     ?OnDismiss@CFilterControl@@UEAAJH@Z
 *     ?OnSpinnerCancel@CFilterControl@@UEAAJW4LVPVIEWID@@@Z
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z
 * Callees:
 *     ??$PopupLoadingStopped@_KAEB_N_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEA_KAEB_N$$QEA_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 */

void __fastcall FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped(
        FileExplorerColumnFilterUsageTelemetry *this,
        char a2)
{
  unsigned __int8 v4; // di
  char v5; // si
  __int64 v6; // rcx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  if ( !*((_BYTE *)this + 52) )
  {
    v4 = *((_BYTE *)this + 40);
    v5 = 1;
    *((_BYTE *)this + 52) = 1;
    v8 = v4;
    if ( v4 )
    {
      v6 = *std::chrono::steady_clock::now(&v7) - *((_QWORD *)this + 4);
    }
    else
    {
      v6 = 0LL;
    }
    if ( !v4 || !a2 )
    {
      v5 = 0;
    }
    LOBYTE(v7) = v5;
    v9 = v6 / 1000000;
    FileExplorerColumnFilterTelemetryProvider::PopupLoadingStopped<unsigned __int64,bool const &,bool,long &,enum ShellitemParsingNameRootLoc &,_tagpropertykey &>(
      &v9,
      &v8,
      (unsigned __int8 *)&v7,
      (int *)this + 12,
      (unsigned __int8 *)this + 4,
      (__int64)this + 8);
  }
}
