/*
 * XREFs of ?ndisPdcTaskClientDisableTimeoutDpc@@YAXPEAX000@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisScheduleWorkItemInternal@@YAXPEAU_NDIS_WORK_ITEM@@@Z
 */

void __fastcall ndisPdcTaskClientDisableTimeoutDpc(
        PVOID SystemSpecific1,
        char *FunctionContext,
        PVOID SystemSpecific2,
        PVOID SystemSpecific3)
{
  ndisScheduleWorkItemInternal((struct _NDIS_WORK_ITEM *)(FunctionContext + 5632));
}
