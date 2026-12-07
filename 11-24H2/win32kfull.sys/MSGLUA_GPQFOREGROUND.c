/*
 * XREFs of ?MSGLUA_GPQFOREGROUND@@YAXXZ
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 *     EditionChangeForegroundQueueForMouseInput
 *     EditionChangeForegroundQueueForMouseInputWithSourceIdentity
 *     EditionEnforceMouseProducerForegroundAccess
 *     EditionForegroundQAccessibleToMouseProducer
 *     EditionIsGpqForegroundAccessibleCurrent
 *     EditionLLMouseButtonHook
 *     EditionLLMouseButtonHookWithSourceIdentity
 *     EditionLLMouseWheelHook
 *     EditionLLMouseWheelHookWithSourceIdentity
 *     EditionxxxReportMouseBreakToAccessibility
 *     EditionxxxReportMouseBreakToAccessibilityWithSourceIdentity
 * Callees:
 *     ?MSGLUA_GPQFOREGROUNDPTI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall MSGLUA_GPQFOREGROUND(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rax

  v2 = PtiCurrent(a1, a2);
  MSGLUA_GPQFOREGROUNDPTI(v2);
}
