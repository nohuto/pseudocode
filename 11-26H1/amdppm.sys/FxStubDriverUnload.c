/*
 * XREFs of FxStubDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_140016558 && qword_140016558 != FxStubDriverUnload )
  {
    qword_140016558();
  }
  FxStubDriverUnloadCommon(a1);
}
