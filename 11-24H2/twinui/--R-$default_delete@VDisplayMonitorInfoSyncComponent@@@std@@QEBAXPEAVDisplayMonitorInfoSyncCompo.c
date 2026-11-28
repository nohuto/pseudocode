/*
 * XREFs of ??R?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@QEBAXPEAVDisplayMonitorInfoSyncComponent@@@Z @ 0x1802CE4F8
 * Callers:
 *     ??1?$unique_ptr@VDisplayMonitorInfoSyncComponent@@U?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@@std@@QEAA@XZ @ 0x1802CE450 (--1-$unique_ptr@VDisplayMonitorInfoSyncComponent@@U-$default_delete@VDisplayMonitorInfoSyncCompo.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CF060 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DisplayMonitorInfoSyncComponent@@QEAA@XZ @ 0x1802CE48C (--1DisplayMonitorInfoSyncComponent@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<DisplayMonitorInfoSyncComponent>::operator()(
        __int64 a1,
        DisplayMonitorInfoSyncComponent *a2)
{
  if ( a2 )
  {
    DisplayMonitorInfoSyncComponent::~DisplayMonitorInfoSyncComponent(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x48);
  }
}
