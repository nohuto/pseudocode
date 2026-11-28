/*
 * XREFs of FxStubDriverUnload @ 0x140023680
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ @ 0x140023488 (-FxStubDriverUnloadCommon@@YAXXZ.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_14002D198 && qword_14002D198 != FxStubDriverUnload )
    qword_14002D198();
  FxStubDriverUnloadCommon(a1);
}
