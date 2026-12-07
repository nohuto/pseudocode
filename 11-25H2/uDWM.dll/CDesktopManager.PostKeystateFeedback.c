/*
 * XREFs of ?PostKeystateFeedback@CDesktopManager@@QEAAJ_NK@Z
 * Callers:
 *     ?PostKeystateFeedbackUpdate@CContactManager@@QEAAJIKPEBUtagPOINT@@_N@Z
 * Callees:
 *     ?PostEventMessage@CDesktopManager@@QEAAJI_K_J@Z
 */

__int64 __fastcall CDesktopManager::PostKeystateFeedback(HANDLE *this, unsigned __int8 a2, unsigned int a3)
{
  return CDesktopManager::PostEventMessage(this, 0x408u, a2, a3);
}
