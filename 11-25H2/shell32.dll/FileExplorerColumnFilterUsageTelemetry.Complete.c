/*
 * XREFs of ?Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z
 * Callers:
 *     ?OnDestroy@CFilterControl@@UEAAJXZ
 * Callees:
 *     ??$PopupClosed@AEAIAEAIAEA_NAEA_NAEA_N_NAEA_NAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAXAEAI0AEA_N11$$QEA_N1AEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 */

void __fastcall FileExplorerColumnFilterUsageTelemetry::Complete(
        FileExplorerColumnFilterUsageTelemetry *this,
        int a2,
        unsigned __int8 a3)
{
  unsigned __int8 v3; // di
  unsigned __int8 v5[8]; // [rsp+50h] [rbp-28h] BYREF
  int v6; // [rsp+58h] [rbp-20h] BYREF
  unsigned __int8 v7; // [rsp+90h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v3 = 1;
  FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped(this, 1);
  if ( *((_BYTE *)this + 53) )
  {
    if ( !*((_BYTE *)this + 54) || *((_BYTE *)this + 56) )
    {
      v3 = 0;
    }
    v5[0] = v3;
    FileExplorerColumnFilterTelemetryProvider::PopupClosed<unsigned int &,unsigned int &,bool &,bool &,bool &,bool,bool &,enum ShellitemParsingNameRootLoc &,_tagpropertykey &>(
      (int *)this,
      &v6,
      (unsigned __int8 *)this + 54,
      (unsigned __int8 *)this + 55,
      (unsigned __int8 *)this + 56,
      v5,
      &v7,
      (unsigned __int8 *)this + 4,
      (__int64)this + 8);
  }
}
