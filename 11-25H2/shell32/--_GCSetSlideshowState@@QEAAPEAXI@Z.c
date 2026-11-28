/*
 * XREFs of ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x1805983C0
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180598BB0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x180598F88 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180599040 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSetSlideshowState@@QEAA@XZ @ 0x180598288 (--1CSetSlideshowState@@QEAA@XZ.c)
 */

CSetSlideshowState *__fastcall CSetSlideshowState::`scalar deleting destructor'(CSetSlideshowState *this)
{
  CSetSlideshowState::~CSetSlideshowState(this);
  CZeroInitNew::operator delete(this);
  return this;
}
