/*
 * XREFs of ReleaseMouseButton
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall ReleaseMouseButton(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  LARGE_INTEGER *MouseProcessor; // rax

  v3 = a1;
  MouseProcessor = (LARGE_INTEGER *)anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  if ( MouseProcessor )
  {
    CMouseProcessor::AccessibilityReleaseMouseButton(MouseProcessor, v3);
  }
}
