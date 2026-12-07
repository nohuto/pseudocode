/*
 * XREFs of ReleaseMouseButton
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall ReleaseMouseButton(__int64 a1, __int64 a2)
{
  char v2; // bl
  LARGE_INTEGER *MouseProcessor; // rax

  v2 = a1;
  MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(a1, a2);
  if ( MouseProcessor )
  {
    CMouseProcessor::AccessibilityReleaseMouseButton(MouseProcessor, v2);
  }
}
