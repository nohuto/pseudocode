/*
 * XREFs of MouseButtonAction
 * Callers:
 *     ?xxxMKButtonSetState@@YAHG@Z
 * Callees:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall MouseButtonAction(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  LARGE_INTEGER *MouseProcessor; // rax

  v3 = a2;
  v4 = a1;
  MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  if ( MouseProcessor )
  {
    CMouseProcessor::AccessibilityMouseButtonAction(MouseProcessor, v4, v3);
  }
}
