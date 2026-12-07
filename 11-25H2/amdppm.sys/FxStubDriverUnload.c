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
  if ( qword_140015548 && qword_140015548 != FxStubDriverUnload )
  {
    qword_140015548();
  }
  FxStubDriverUnloadCommon(a1);
}
