/*
 * XREFs of RaidGetQosEntryForDeviceEntry
 * Callers:
 *     RaidRemovePendingDeviceQueue
 *     RaidStartIoPacket
 *     RaidStartNextIoPacket
 *     RiEnqueueDeviceQueue
 *     RiNormalizeDeviceQueue
 *     StorDrainPendingIoGatewayItems
 *     StorNextIoGatewayItem
 *     StorRemoveIoGatewayItem
 *     StorSubmitIoGatewayItem
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidGetQosEntryForDeviceEntry(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL);
  if ( *(_BYTE *)(v1 + 2) == 40 )
  {
    v2 = *(_QWORD *)(v1 + 96);
  }
  else
  {
    v2 = *(_QWORD *)(v1 + 48);
  }
  return v2 + 24;
}
