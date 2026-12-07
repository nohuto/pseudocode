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
  if ( qword_140070C48 && qword_140070C48 != FxStubDriverUnload )
  {
    qword_140070C48();
  }
  FxStubDriverUnloadCommon();
}
