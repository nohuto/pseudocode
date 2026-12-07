/*
 * XREFs of ??1?$unique_ptr@VDisplayMonitorInfoSyncComponent@@U?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z
 * Callees:
 *     ??R?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@QEBAXPEAVDisplayMonitorInfoSyncComponent@@@Z
 */

void __fastcall std::unique_ptr<DisplayMonitorInfoSyncComponent>::~unique_ptr<DisplayMonitorInfoSyncComponent>(
        DisplayMonitorInfoSyncComponent **a1)
{
  if ( *a1 )
  {
    std::default_delete<DisplayMonitorInfoSyncComponent>::operator()((__int64)a1, *a1);
  }
}
