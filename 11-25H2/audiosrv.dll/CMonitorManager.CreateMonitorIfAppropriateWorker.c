/*
 * XREFs of ?CreateMonitorIfAppropriateWorker@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCreateMonitorContext@@QEAAPEAXI@Z
 *     ?DoCreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 */

void __fastcall CMonitorManager::CreateMonitorIfAppropriateWorker(
        PTP_CALLBACK_INSTANCE Instance,
        CMonitorManager **Context,
        PTP_WORK Work)
{
  CMonitorManager::DoCreateMonitorForCaptureDeviceIfAppropriate(Context[1], (struct IMMDevice *)*Context);
  CreateMonitorContext::`scalar deleting destructor'((CreateMonitorContext *)Context);
}
