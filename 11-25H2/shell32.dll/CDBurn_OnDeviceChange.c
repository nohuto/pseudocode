/*
 * XREFs of ?CDBurn_OnDeviceChange@@YAJHPEBG@Z
 * Callers:
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 *     SHELL32_CDBurn_OnDeviceChange
 * Callees:
 *     ??$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z
 *     ??$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     __security_check_cookie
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
    {
      CDBurn_OnDeviceAdded(1);
    }
  }
  return 0LL;
}
