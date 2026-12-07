/*
 * XREFs of ExpGetIRTimerDesc
 * Callers:
 *     ExpCheckIRTimerAccess
 *     ExStartRecordingIRTimerExpiries
 *     ExStopRecordingIRTimerExpiries
 * Callees:
 *     <none>
 */

wchar_t **__fastcall ExpGetIRTimerDesc(unsigned int a1)
{
  return &(&ExpIRTimerDescs)[3 * a1];
}
