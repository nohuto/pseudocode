/*
 * XREFs of ApplyGatheredKeyboardDeviceCount
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyGatheredKeyboardDeviceCount@CKeyboardProcessor@@QEAAXK@Z
 *     _anonymous_namespace_::GetKeyboardProcessor
 */

void __fastcall ApplyGatheredKeyboardDeviceCount(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  CKeyboardProcessor *KeyboardProcessor; // rax

  v2 = a1;
  KeyboardProcessor = (CKeyboardProcessor *)anonymous_namespace_::GetKeyboardProcessor(a1, a2);
  if ( KeyboardProcessor )
  {
    CKeyboardProcessor::ApplyGatheredKeyboardDeviceCount(KeyboardProcessor, v2);
  }
}
