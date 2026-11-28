/*
 * XREFs of _lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_ @ 0x1800B4B44
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___::_CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___ @ 0x1800BAD5C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___--_CTask.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::_CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___ @ 0x1801751D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___--_CTask.c)
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180175F00 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z @ 0x180193C28 (-_QueueDownload@CTemplateDownloader@@AEAAJPEAVCTemplateDownloadTask@@@Z.c)
 *     ?PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z @ 0x180195014 (-PrefetchDeferredImages@CImageDownloader@@QEAAJPEBQEBG_K@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___::_CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___ @ 0x1802456D0 (CMultitaskingViewTaskCallback__lambda_dad711f584bb4b75a94b1e2f6f4862c3___--_CMultitaskingViewTas.c)
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x180246B1C (-_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z.c)
 *     ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x180273810 (-MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803143D4 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
}
