/*
 * XREFs of TcpPeriodicTimeoutHandler
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     RtlUpdateNextExpirationTick
 *     TcpCheckSynDropRate
 *     TcpFlushDelay
 *     TcpMppNotifyConsumerStop
 *     TcpMppNppEvaluationTimeoutHandler
 *     TcpPartitionGetNextExpirationTick
 *     TcpProcessExpiredSynTcbTimers
 *     TcpProcessExpiredTcbTimers
 *     TcpProcessExpiredTimeWaitTcbTimers
 *     TcpQueryMicrosecondCount
 *     TcpResizeHashTablesForProcessor
 *     TcpTimerMppTimeoutHandler
 *     TcpTimerReschedule
 *     TcpTimerUpdateOnDemandQuotas
 *     WPP_SF_Dd
 */

void __fastcall TcpPeriodicTimeoutHandler(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // r14d
  __int64 v5; // rdi
  ULONG ActiveProcessorCount; // r12d
  char *v7; // rsi
  _DWORD *v8; // r13
  unsigned __int64 v9; // rbx
  int v10; // r15d
  unsigned __int16 v11; // cx
  int i; // r15d
  int v13; // r15d
  int j; // r15d
  bool v15; // al
  int v16; // ecx
  bool v17; // r15
  int v18; // eax
  _QWORD *v19; // rdi
  int v20; // edi
  int k; // r15d
  int NextExpirationTick; // eax
  int v23; // ecx
  __int16 v24; // ax
  int v25; // eax
  char *v26; // r8
  int v27; // edx
  __int64 v28; // [rsp+20h] [rbp-20h]
  int v29; // [rsp+78h] [rbp+38h] BYREF

  v29 = 0;
  v4 = (unsigned int)DeferredContext;
  v5 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v7 = (char *)TimerTable + 240 * v5;
  v8 = v7 + 188;
  v9 = TcpQueryMicrosecondCount(v4, 0) / 0x3E8;
  v10 = v9 - *((_DWORD *)v7 + 46);
  if ( (unk_1402338A7 & 1) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_TIMER_DPC_FIRED_V1,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      v4,
      v9,
      *v8,
      0);
  }
  if ( v10 && (int)v9 - *v8 >= 0 )
  {
    *((_BYTE *)qword_14022D690 + 64 * (unsigned __int64)v4 + 56) = 1;
    *((_DWORD *)v7 + 46) = v9;
    TcpTimerUpdateOnDemandQuotas(v7, v9);
    if ( !v4 )
    {
      TcpCheckSynDropRate(v9);
      TcpMppNppEvaluationTimeoutHandler(v9);
    }
    v11 = PartitionCount;
    for ( i = v4; i < (unsigned __int16)PartitionCount; i += ActiveProcessorCount )
    {
      TcpProcessExpiredTcbTimers((__int64)PartitionTable + 192 * i, v9);
      v11 = PartitionCount;
    }
    v13 = v4;
    if ( (int)v4 < v11 )
    {
      do
      {
        TcpProcessExpiredSynTcbTimers((__int64 *)PartitionTable + 24 * v13, v9);
        v13 += ActiveProcessorCount;
      }
      while ( v13 < (unsigned __int16)PartitionCount );
    }
    TcpResizeHashTablesForProcessor(v4);
    if ( *((_DWORD *)v7 + 49) - (int)v9 <= 0 )
    {
      for ( j = v4; j < (unsigned __int16)PartitionCount; j += ActiveProcessorCount )
      {
        TcpProcessExpiredTimeWaitTcbTimers((__int64)PartitionTable + 192 * j, v9);
      }
      *((_DWORD *)v7 + 49) = v9;
    }
    v15 = TcpTimerMppTimeoutHandler((__int64)v7, v4, ActiveProcessorCount, v9);
    v16 = *((_DWORD *)v7 + 51);
    v17 = v15;
    if ( v16 && v16 - (int)v9 <= 0 )
    {
      v26 = (char *)TimerTable + 240 * v5;
      *((_DWORD *)v26 + 51) = 0;
      TcpMppNotifyConsumerStop(v4, v9, *((_DWORD *)v26 + 52));
    }
    *((_BYTE *)qword_14022D690 + 64 * v5 + 56) = 0;
    TcpFlushDelay(v4, (unsigned int)v9);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
    v18 = *((_DWORD *)v7 + 47);
    if ( v18 && v18 - (int)v9 <= 0 )
    {
      *((_DWORD *)v7 + 47) = 0;
      *((_WORD *)v7 + 4) |= 2u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
      v19 = (char *)qword_14022D690 + 64 * (unsigned __int64)v4;
      if ( v19[5] || v19[1] || v19[3] || v17 )
      {
        v20 = v9 + 10;
        if ( (_DWORD)v9 == -10 )
        {
          v20 = 1;
        }
        v29 = v20;
      }
      else
      {
        v20 = v29;
      }
      if ( v7[232] )
      {
        v27 = v9 + 10;
        v7[232] = 0;
        if ( (_DWORD)v9 == -10 )
        {
          v27 = 1;
        }
        RtlUpdateNextExpirationTick(&v29, v27);
        v20 = v29;
      }
      if ( !v4 )
      {
        if ( SynDropRateNextExpirationTick && (!v20 || SynDropRateNextExpirationTick - v20 < 0) )
        {
          v29 = SynDropRateNextExpirationTick;
          v20 = SynDropRateNextExpirationTick;
        }
        if ( dword_140232A50 && (!v20 || dword_140232A50 - v20 < 0) )
        {
          v29 = dword_140232A50;
          v20 = dword_140232A50;
        }
      }
      for ( k = v4; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
      {
        NextExpirationTick = TcpPartitionGetNextExpirationTick((__int64)PartitionTable + 192 * k, v9);
        if ( NextExpirationTick && (!v20 || NextExpirationTick - v20 < 0) )
        {
          v29 = NextExpirationTick;
          v20 = NextExpirationTick;
        }
      }
      v23 = *((_DWORD *)v7 + 51);
      if ( v23 && (!v20 || v23 - v20 < 0) )
      {
        v29 = *((_DWORD *)v7 + 51);
        v20 = v23;
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      v24 = *((_WORD *)v7 + 4) & 0xFFFD;
      *((_WORD *)v7 + 4) = v24;
      if ( (v24 & 4) != 0 )
      {
        *((_WORD *)v7 + 4) = v24 & 0xFFFB;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 6u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          LODWORD(v28) = v9;
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0xEu,
            (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
            v4,
            v28);
        }
      }
      RtlUpdateNextExpirationTick((_DWORD *)v7 + 47, v20);
    }
    v25 = *((_DWORD *)v7 + 47);
    if ( !v25 || v25 - (int)v9 > 10 )
    {
      TcpTimerReschedule((__int64)v7, (unsigned int)v9);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
  }
}
