/*
 * XREFs of ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEPROCESS@@@@YAPEAUDXGKVMB_COMMAND_CREATEPROCESS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?LogPacketLengthError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@_K@Z
 */

__int64 __fastcall CastToVmBusCommand<DXGKVMB_COMMAND_CREATEPROCESS>(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 144) >= 0x238u )
  {
    return *(_QWORD *)(a1 + 136);
  }
  LogPacketLengthError((struct DXGADAPTER_VMBUS_PACKET *)a1, 568LL);
  return 0LL;
}
