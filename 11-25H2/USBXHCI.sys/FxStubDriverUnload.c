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
  if ( qword_140071CA8 && qword_140071CA8 != FxStubDriverUnload )
  {
    qword_140071CA8();
  }
  FxStubDriverUnloadCommon(a1);
}
