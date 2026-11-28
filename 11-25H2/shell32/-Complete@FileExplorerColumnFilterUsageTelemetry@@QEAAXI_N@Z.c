/*
 * XREFs of ?Complete@FileExplorerColumnFilterUsageTelemetry@@QEAAXI_N@Z @ 0x1804412FC
 * Callers:
 *     ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180441D70 (-OnDestroy@CFilterControl@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$PopupClosed@AEAIAEAIAEA_NAEA_NAEA_N_NAEA_NAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@FileExplorerColumnFilterTelemetryProvider@@SAXAEAI0AEA_N11$$QEA_N1AEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertykey@@@Z @ 0x18043F338 (--$PopupClosed@AEAIAEAIAEA_NAEA_NAEA_N_NAEA_NAEAW4ShellitemParsingNameRootLoc@@AEAU_tagpropertyk.c)
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z @ 0x180442A7C (-RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z.c)
 */

void __fastcall FileExplorerColumnFilterUsageTelemetry::Complete(
        FileExplorerColumnFilterUsageTelemetry *this,
        unsigned int a2,
        char a3)
{
  char v3; // di
  char v5[8]; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+58h] [rbp-20h] BYREF
  char v7; // [rsp+90h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v3 = 1;
  FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped(this, 1);
  if ( *((_BYTE *)this + 53) )
  {
    if ( !*((_BYTE *)this + 54) || *((_BYTE *)this + 56) )
      v3 = 0;
    v5[0] = v3;
    FileExplorerColumnFilterTelemetryProvider::PopupClosed<unsigned int &,unsigned int &,bool &,bool &,bool &,bool,bool &,enum ShellitemParsingNameRootLoc &,_tagpropertykey &>(
      (unsigned int *)this,
      &v6,
      (_BYTE *)this + 54,
      (char *)this + 55,
      (_BYTE *)this + 56,
      v5,
      &v7,
      (char *)this + 4,
      (__int64)this + 8);
  }
}
