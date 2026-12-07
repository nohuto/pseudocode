/*
 * XREFs of ??$CastToVmBusCommand@UDXGKVMB_COMMAND_GETALLOCATIONPRIORITY@@@@YAPEAUDXGKVMB_COMMAND_GETALLOCATIONPRIORITY@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     ?VmBusGetAllocationPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?LogPacketLengthError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@_K@Z
 */

__int64 __fastcall CastToVmBusCommand<DXGKVMB_COMMAND_GETALLOCATIONPRIORITY>(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 144) >= 0x28u )
  {
    return *(_QWORD *)(a1 + 136);
  }
  LogPacketLengthError((struct DXGADAPTER_VMBUS_PACKET *)a1, 40LL);
  return 0LL;
}
