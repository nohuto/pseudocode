/*
 * XREFs of ?ndisMInitializeInitMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     NdisInitializeTimer
 */

void __fastcall ndisMInitializeInitMode(char *FunctionContext)
{
  NdisInitializeTimer((PNDIS_TIMER)(FunctionContext + 2776), ndisInitModeTimeoutDpc, FunctionContext);
  *((_QWORD *)FunctionContext + 363) = FunctionContext;
  *((_QWORD *)FunctionContext + 364) = ndisInitModeTimeoutWorkItem;
  KeInitializeEvent((PRKEVENT)(FunctionContext + 2984), NotificationEvent, 1u);
}
