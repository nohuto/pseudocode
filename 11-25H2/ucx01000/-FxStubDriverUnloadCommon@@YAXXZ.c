/*
 * XREFs of ?FxStubDriverUnloadCommon@@YAXXZ @ 0x140023498
 * Callers:
 *     FxDriverEntryWorker @ 0x140023504 (FxDriverEntryWorker.c)
 *     FxStubDriverUnload @ 0x140023690 (FxStubDriverUnload.c)
 * Callees:
 *     ?FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z @ 0x140023824 (-FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z.c)
 */

void __fastcall FxStubDriverUnloadCommon(struct _WDF_BIND_INFO *a1)
{
  FxStubUnbindClasses(a1);
  WdfVersionUnbind(&DestinationString, &WdfBindInfo, WdfDriverGlobals);
}
