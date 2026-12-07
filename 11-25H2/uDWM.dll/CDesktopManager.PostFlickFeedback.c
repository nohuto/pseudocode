/*
 * XREFs of ?PostFlickFeedback@CDesktopManager@@QEAAJ_NI@Z
 * Callers:
 *     ?PostFlickFeedbackUpdate@CContactManager@@QEAAJIW4FLICK_TYPE@@PEBUtagPOINT@@_N@Z
 * Callees:
 *     ?PostEventMessage@CDesktopManager@@QEAAJI_K_J@Z
 */

__int64 __fastcall CDesktopManager::PostFlickFeedback(HANDLE *this, unsigned __int8 a2, unsigned int a3)
{
  return CDesktopManager::PostEventMessage(this, 0x407u, a2, a3);
}
