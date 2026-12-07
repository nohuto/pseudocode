/*
 * XREFs of MouseButtonAction
 * Callers:
 *     ?xxxMKButtonSetState@@YAHG@Z
 * Callees:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall MouseButtonAction(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // edi
  LARGE_INTEGER *MouseProcessor; // rax

  v2 = a2;
  v3 = a1;
  MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(a1, a2);
  if ( MouseProcessor )
  {
    CMouseProcessor::AccessibilityMouseButtonAction(MouseProcessor, v3, v2);
  }
}
