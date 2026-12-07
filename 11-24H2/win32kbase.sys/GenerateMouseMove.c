/*
 * XREFs of GenerateMouseMove
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall GenerateMouseMove(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 MouseProcessor; // rax
  __int64 v5; // r8

  v3 = a1;
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  if ( MouseProcessor )
  {
    CMouseProcessor::MoveMouseWindowManagement(MouseProcessor, v3, v5);
  }
}
