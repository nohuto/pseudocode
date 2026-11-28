/*
 * XREFs of ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x1800167C0
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012830 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x180011020 (-SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z.c)
 */

void __fastcall CServiceModule::StopTabletPCRegistryWatcher(CServiceModule *this)
{
  SafeCloseKey((HKEY *)this + 15);
  SH<void *,SH_HANDLE>::Reset((void **)this + 16);
}
