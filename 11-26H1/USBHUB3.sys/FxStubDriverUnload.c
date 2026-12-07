/*
 * XREFs of FxStubDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 *     _guard_dispatch_icall
 */

void FxStubDriverUnload()
{
  if ( qword_14006FCA8 && qword_14006FCA8 != FxStubDriverUnload )
  {
    qword_14006FCA8();
  }
  FxStubDriverUnloadCommon();
}
