/*
 * XREFs of GenerateMouseMove
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@PEBUtagPOINT@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall GenerateMouseMove(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edi
  __int64 MouseProcessor; // rax

  v3 = a1;
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1, (__int64)a2);
  if ( MouseProcessor )
  {
    CMouseProcessor::MoveMouseWindowManagement(MouseProcessor, v3, a2);
  }
}
