/*
 * XREFs of ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x180011020
 * Callers:
 *     ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x1800167C0 (-StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ.c)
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
