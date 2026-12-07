/*
 * XREFs of ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATESYNCOBJECT@@@@YAPEAUDXGKVMB_COMMAND_CREATESYNCOBJECT@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     ?VmBusCreateSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?LogPacketLengthError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@_K@Z
 */

__int64 __fastcall CastToVmBusCommand<DXGKVMB_COMMAND_CREATESYNCOBJECT>(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 144) >= 0x80u )
  {
    return *(_QWORD *)(a1 + 136);
  }
  LogPacketLengthError((struct DXGADAPTER_VMBUS_PACKET *)a1, 128LL);
  return 0LL;
}
