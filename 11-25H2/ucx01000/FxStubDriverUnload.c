/*
 * XREFs of FxStubDriverUnload @ 0x140023690
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ @ 0x140023498 (-FxStubDriverUnloadCommon@@YAXXZ.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_14002D178 && qword_14002D178 != FxStubDriverUnload )
    qword_14002D178();
  FxStubDriverUnloadCommon(a1);
}
