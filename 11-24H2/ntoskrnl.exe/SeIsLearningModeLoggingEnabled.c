/*
 * XREFs of SeIsLearningModeLoggingEnabled
 * Callers:
 *     PsConvertToGuiThread
 * Callees:
 *     <none>
 */

char __fastcall SeIsLearningModeLoggingEnabled(__int64 a1)
{
  return *(_BYTE *)(a1 + 203) & 1;
}
