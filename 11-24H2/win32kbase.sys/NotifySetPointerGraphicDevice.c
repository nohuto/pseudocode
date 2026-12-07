/*
 * XREFs of NotifySetPointerGraphicDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifySetPointerGraphicDevice@CMouseProcessor@@QEAAXW4SetPointerGraphicsResult@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

void __fastcall NotifySetPointerGraphicDevice(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 MouseProcessor; // rax

  v3 = a1;
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  if ( MouseProcessor )
  {
    CMouseProcessor::NotifySetPointerGraphicDevice(MouseProcessor, v3);
  }
}
