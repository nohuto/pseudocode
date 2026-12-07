/*
 * XREFs of KiInitializeGlobalState
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     <none>
 */

void *KiInitializeGlobalState()
{
  void *result; // rax

  KiGlobalState = &KiInitState;
  result = &unk_140F233A4;
  qword_140F23818 = &unk_140F233A4;
  return result;
}
