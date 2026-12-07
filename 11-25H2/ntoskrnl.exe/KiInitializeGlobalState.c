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
  result = &unk_140F23444;
  qword_140F23608 = &unk_140F23444;
  return result;
}
