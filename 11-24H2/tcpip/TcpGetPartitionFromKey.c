/*
 * XREFs of TcpGetPartitionFromKey @ 0x1400948A0
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpTcbAcceptDatagram @ 0x14002E3A0 (TcpTcbAcceptDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpRemoveTcb @ 0x14005A260 (TcpRemoveTcb.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x140094770 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpRepartitionTcbHashTable @ 0x140096138 (TcpRepartitionTcbHashTable.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9350 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpFlushDelay @ 0x1400A9A70 (TcpFlushDelay.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1400BCEEC (TcpGetAndWriteLockPartition.c)
 *     TcpRepartitionTimerWheels @ 0x1400BEC78 (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionHashTables @ 0x1400BF128 (TcpRepartitionHashTables.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1400BF3F0 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1400BF500 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTupleTable @ 0x1400BF620 (TcpRepartitionTupleTable.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpHandleServerSideFastopenOption @ 0x14014EB0C (TcpHandleServerSideFastopenOption.c)
 *     TcpCreateSynTcb @ 0x140151320 (TcpCreateSynTcb.c)
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline @ 0x140145428 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline.c)
 */

char *__fastcall TcpGetPartitionFromKey(unsigned __int64 a1, __int64 a2)
{
  int IsEnabledDeviceUsageNoInline; // eax

  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline
    && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2)
    && (unsigned __int16)PowerEfficientPartitionIndex < (unsigned __int16)PartitionCount )
  {
    return (char *)PartitionTable + 192 * (unsigned __int16)PowerEfficientPartitionIndex;
  }
  else
  {
    return (char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount);
  }
}
