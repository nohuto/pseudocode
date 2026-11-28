/*
 * XREFs of ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18024C3E4
 * Callers:
 *     SHELL32_CDBurn_OnDeviceChange @ 0x18030A8E0 (SHELL32_CDBurn_OnDeviceChange.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805CA29C (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA59C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA938 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x180047534 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x180047C18 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ??$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x1801D3B90 (--$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x18024B33C (--$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18024C45C (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x180256CB4 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 */

__int64 __fastcall CDBurn_OnDeviceChange(int a1, const unsigned __int16 *a2)
{
  const WCHAR *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  if ( a1 )
  {
    FileExplorerTelemetry::CDRomAdd<unsigned short const * &>(&v4);
    CDBurn_OnDeviceAdded(0);
    CDBurn_OnMediaChange(1, a2);
  }
  else
  {
    FileExplorerTelemetry::CDRomRemove<unsigned short const * &>(&v4);
    CCDBurn::_PruneRemovedDevices();
    if ( !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
      CDBurn_OnDeviceAdded(1u);
  }
  return 0LL;
}
