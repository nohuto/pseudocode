/*
 * XREFs of ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ
 * Callees:
 *     <none>
 */

void __fastcall SafeCloseKey(HKEY *a1)
{
  HKEY v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    RegCloseKey(v2);
    *a1 = 0LL;
  }
}
