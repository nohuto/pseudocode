/*
 * XREFs of ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z @ 0x180442A7C
 * Callers:
 *     ??$emplace@$$V@?$optional@VFileExplorerColumnFilterUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnFilterUsageTelemetry@@XZ @ 0x18043F5F4 (--$emplace@$$V@-$optional@VFileExplorerColumnFilterUsageTelemetry@@@std@@QEAAAEAVFileExplorerCol.c)
 *     ??1?$_Optional_destruct_base@VFileExplorerColumnFilterUsageTelemetry@@$0A@@std@@QEAA@XZ @ 0x180440F74 (--1-$_Optional_destruct_base@VFileExplorerColumnFilterUsageTelemetry@@$0A@@std@@QEAA@XZ.c)
 *     ?Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z @ 0x1804412FC (-Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z.c)
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1804413B0 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180441D70 (-OnDestroy@CFilterControl@@UEAAJXZ.c)
 *     ?OnDismiss@CFilterControl@@UEAAJH@Z @ 0x180442120 (-OnDismiss@CFilterControl@@UEAAJH@Z.c)
 *     ?OnSpinnerCancel@CFilterControl@@UEAAJW4LVPVIEWID@@@Z @ 0x1804426C0 (-OnSpinnerCancel@CFilterControl@@UEAAJW4LVPVIEWID@@@Z.c)
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x180442DB0 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1802FBFF0 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ??$PopupLoadingStopped@_KAEB_N_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAX$$QEA_KAEB_N$$QEA_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z @ 0x18043F3E8 (--$PopupLoadingStopped@_KAEB_N_NAEAJAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@File.c)
 */

void __fastcall FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped(
        FileExplorerColumnFilterUsageTelemetry *this,
        char a2)
{
  char v4; // di
  char v5; // si
  __int64 v6; // rcx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  char v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  if ( !*((_BYTE *)this + 52) )
  {
    v4 = *((_BYTE *)this + 40);
    v5 = 1;
    *((_BYTE *)this + 52) = 1;
    v8 = v4;
    if ( v4 )
      v6 = *std::chrono::steady_clock::now(&v7) - *((_QWORD *)this + 4);
    else
      v6 = 0LL;
    if ( !v4 || !a2 )
      v5 = 0;
    LOBYTE(v7) = v5;
    v9 = v6 / 1000000;
    FileExplorerColumnFilterTelemetryProvider::PopupLoadingStopped<unsigned __int64,bool const &,bool,long &,enum ShellitemParsingNameRootLoc &,_tagpropertykey &>(
      &v9,
      &v8,
      &v7,
      (_DWORD *)this + 12,
      (char *)this + 4,
      (__int64)this + 8);
  }
}
