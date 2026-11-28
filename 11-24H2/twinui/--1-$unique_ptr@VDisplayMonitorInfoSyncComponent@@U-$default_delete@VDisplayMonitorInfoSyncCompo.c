/*
 * XREFs of ??1?$unique_ptr@VDisplayMonitorInfoSyncComponent@@U?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@@std@@QEAA@XZ @ 0x1802CE450
 * Callers:
 *     ??1RemoteAppPrivilegedOperationBroker@@UEAA@XZ @ 0x1802CE4B4 (--1RemoteAppPrivilegedOperationBroker@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802CF060 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
 * Callees:
 *     ??R?$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@QEBAXPEAVDisplayMonitorInfoSyncComponent@@@Z @ 0x1802CE4F8 (--R-$default_delete@VDisplayMonitorInfoSyncComponent@@@std@@QEBAXPEAVDisplayMonitorInfoSyncCompo.c)
 */

__int64 __fastcall std::unique_ptr<DisplayMonitorInfoSyncComponent>::~unique_ptr<DisplayMonitorInfoSyncComponent>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<DisplayMonitorInfoSyncComponent>::operator()();
  return result;
}
