/*
 * XREFs of TcpGetPartitionFromKey @ 0x140094C60
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpTcbAcceptDatagram @ 0x14002E3A0 (TcpTcbAcceptDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x140033F80 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpRemoveTcb @ 0x14005A2E0 (TcpRemoveTcb.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x140094B30 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpRepartitionTcbHashTable @ 0x1400964F8 (TcpRepartitionTcbHashTable.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1400BD2AC (TcpGetAndWriteLockPartition.c)
 *     TcpRepartitionTimerWheels @ 0x1400BF038 (TcpRepartitionTimerWheels.c)
 *     TcpRepartitionHashTables @ 0x1400BF4E8 (TcpRepartitionHashTables.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x1400BF7B0 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1400BF8C0 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTupleTable @ 0x1400BF9E0 (TcpRepartitionTupleTable.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpHandleServerSideFastopenOption @ 0x14014EC3C (TcpHandleServerSideFastopenOption.c)
 *     TcpCreateSynTcb @ 0x140151100 (TcpCreateSynTcb.c)
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline @ 0x1401455B8 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline.c)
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
