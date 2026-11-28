/*
 * XREFs of TcpRepartitionState @ 0x1400BD31C
 * Callers:
 *     TcpUpdateMaxPartitionCount @ 0x140127BE4 (TcpUpdateMaxPartitionCount.c)
 *     TcpipPowerSettingCallback @ 0x1401374E0 (TcpipPowerSettingCallback.c)
 *     TcpProcessorAddHandler @ 0x14014C9A4 (TcpProcessorAddHandler.c)
 * Callees:
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1400B591C (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1400BD890 (RtlAcquireWriteLockAtDpcLevel.c)
 *     TcpRestartTimer @ 0x1400BD8BC (TcpRestartTimer.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     TcpPartitionsToAllocate @ 0x1400BEFA0 (TcpPartitionsToAllocate.c)
 *     TcpCurrentPartitionCount @ 0x1400BEFE0 (TcpCurrentPartitionCount.c)
 *     TcpRepartitionTimerWheels @ 0x1400BF038 (TcpRepartitionTimerWheels.c)
 *     TcpComputeSynRcvdLimit @ 0x1400BF43C (TcpComputeSynRcvdLimit.c)
 *     TcpRepartitionHashTables @ 0x1400BF4E8 (TcpRepartitionHashTables.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall TcpRepartitionState(int *a1)
{
  int v2; // r12d
  int v3; // r13d
  int *v4; // rsi
  int v5; // r14d
  int i; // edi
  int v7; // ebp
  __int64 v8; // rdi
  unsigned __int16 v9; // ax
  int v10; // edi
  int j; // edi
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  struct _KLOCK_QUEUE_HANDLE *v22; // rbp
  int v23; // eax
  __int64 v24; // [rsp+20h] [rbp-678h]
  __int64 v25; // [rsp+28h] [rbp-670h]
  __int64 v26; // [rsp+30h] [rbp-668h]
  __int64 v27; // [rsp+38h] [rbp-660h]
  __int64 v28; // [rsp+40h] [rbp-658h]
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+48h] [rbp-650h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle[64]; // [rsp+60h] [rbp-638h] BYREF

  KeWaitForSingleObject(&TcpRepartitionSemaphore, Executive, 0, 0, 0LL);
  v2 = (unsigned __int16)PartitionCount;
  v3 = (unsigned __int16)TcpCurrentPartitionCount();
  v4 = a1 + 1;
  v5 = v3;
  if ( (byte_1402338A3 & 0x10) != 0 )
  {
    v13 = *v4;
    v14 = *a1;
    LODWORD(v29.LockQueue.Next) = 8;
    LODWORD(v24) = v14;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      v24,
      v13,
      v13,
      v2,
      v3,
      v29.LockQueue.Next);
  }
  if ( (_WORD)v3 != (_WORD)v2 )
  {
    LODWORD(v29.LockQueue.Lock) = TcpComputeSynRcvdLimit(0LL);
    if ( (byte_1402338A3 & 0x10) != 0 )
    {
      LODWORD(v29.LockQueue.Next) = 0;
      LODWORD(v28) = v3;
      LODWORD(v27) = v2;
      LODWORD(v26) = *v4;
      LODWORD(v25) = *v4;
      LODWORD(v24) = *a1;
      McTemplateK0pqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_REPARTITION,
        &MICROSOFT_TCPIP_PROVIDER,
        a1,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29.LockQueue.Next);
    }
    for ( i = -1; ; KeCancelTimer((PKTIMER)((char *)TimerTable + 240 * i + 120)) )
    {
      if ( i == -1 )
      {
        i = 0;
      }
      else if ( ++i == KeQueryActiveProcessorCountEx(0xFFFFu) )
      {
        KeFlushQueuedDpcs();
        if ( (byte_1402338A3 & 0x10) != 0 )
        {
          v15 = *v4;
          LODWORD(v29.LockQueue.Next) = 1;
          LODWORD(v28) = v3;
          LODWORD(v27) = v2;
          LODWORD(v26) = v15;
          LODWORD(v25) = v15;
          LODWORD(v24) = *a1;
          McTemplateK0pqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_REPARTITION,
            &MICROSOFT_TCPIP_PROVIDER,
            a1,
            v24,
            v25,
            v26,
            v27,
            v28,
            v29.LockQueue.Next);
          if ( (byte_1402338A3 & 0x10) != 0 )
          {
            v16 = *v4;
            LODWORD(v29.LockQueue.Next) = 2;
            LODWORD(v28) = v3;
            LODWORD(v27) = v2;
            LODWORD(v26) = v16;
            LODWORD(v25) = v16;
            LODWORD(v24) = *a1;
            McTemplateK0pqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_REPARTITION,
              &MICROSOFT_TCPIP_PROVIDER,
              a1,
              v24,
              v25,
              v26,
              v27,
              v28,
              v29.LockQueue.Next);
          }
        }
        RtlAcquireWriteLock(*(_QWORD *)PartitionTable, LockHandle);
        v7 = 1;
        if ( (unsigned __int16)TcpPartitionsToAllocate() > 1u )
        {
          v8 = 192LL;
          do
          {
            RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)((char *)PartitionTable + v8), &LockHandle[v7++]);
            v8 += 192LL;
          }
          while ( v7 < (unsigned __int16)TcpPartitionsToAllocate() );
          v5 = v3;
        }
        if ( (byte_1402338A3 & 0x10) != 0 )
        {
          v20 = *v4;
          LODWORD(v29.LockQueue.Next) = 3;
          LODWORD(v28) = v5;
          LODWORD(v27) = v2;
          LODWORD(v26) = v20;
          LODWORD(v25) = v20;
          LODWORD(v24) = *a1;
          McTemplateK0pqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_REPARTITION,
            &MICROSOFT_TCPIP_PROVIDER,
            a1,
            v24,
            v25,
            v26,
            v27,
            v28,
            v29.LockQueue.Next);
        }
        PartitionCount = v3;
        TcpRepartitionHashTables((unsigned __int16)v2);
        TcpRepartitionTimerWheels((unsigned __int16)v2);
        SynRcvdLimit = (int)v29.LockQueue.Lock;
        if ( (byte_1402338A3 & 0x10) != 0 )
        {
          v21 = *v4;
          LODWORD(v29.LockQueue.Next) = 4;
          LODWORD(v28) = v5;
          LODWORD(v27) = v2;
          LODWORD(v26) = v21;
          LODWORD(v25) = v21;
          LODWORD(v24) = *a1;
          McTemplateK0pqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_REPARTITION,
            &MICROSOFT_TCPIP_PROVIDER,
            a1,
            v24,
            v25,
            v26,
            v27,
            v28,
            v29.LockQueue.Next);
        }
        v9 = TcpPartitionsToAllocate();
        v10 = v9 - 1;
        if ( v10 > 0 )
        {
          v22 = &v29 + v9;
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(v22);
            --v10;
            --v22;
          }
          while ( v10 > 0 );
        }
        KeReleaseInStackQueuedSpinLock(LockHandle);
        if ( (byte_1402338A3 & 0x10) != 0 )
        {
          v17 = *v4;
          LODWORD(v29.LockQueue.Next) = 5;
          LODWORD(v28) = v5;
          LODWORD(v27) = v2;
          LODWORD(v26) = v17;
          LODWORD(v25) = v17;
          LODWORD(v24) = *a1;
          McTemplateK0pqqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_REPARTITION,
            &MICROSOFT_TCPIP_PROVIDER,
            a1,
            v24,
            v25,
            v26,
            v27,
            v28,
            v29.LockQueue.Next);
          if ( (byte_1402338A3 & 0x10) != 0 )
          {
            v18 = *v4;
            LODWORD(v29.LockQueue.Next) = 6;
            LODWORD(v28) = v5;
            LODWORD(v27) = v2;
            LODWORD(v26) = v18;
            LODWORD(v25) = v18;
            LODWORD(v24) = *a1;
            McTemplateK0pqqqqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_REPARTITION,
              &MICROSOFT_TCPIP_PROVIDER,
              a1,
              v24,
              v25,
              v26,
              v27,
              v28,
              v29.LockQueue.Next);
          }
        }
        for ( j = -1; ; TcpRestartTimer((PKSPIN_LOCK)TimerTable + 30 * j) )
        {
          if ( j == -1 )
          {
            j = 0;
          }
          else if ( ++j == KeQueryActiveProcessorCountEx(0xFFFFu) )
          {
            if ( (byte_1402338A3 & 0x10) != 0 )
            {
              v19 = *v4;
              LODWORD(v29.LockQueue.Next) = 7;
              LODWORD(v28) = v5;
              LODWORD(v27) = v2;
              LODWORD(v26) = v19;
              LODWORD(v25) = v19;
              LODWORD(v24) = *a1;
              McTemplateK0pqqqqqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCP_REPARTITION,
                &MICROSOFT_TCPIP_PROVIDER,
                a1,
                v24,
                v25,
                v26,
                v27,
                v28,
                v29.LockQueue.Next);
            }
            goto LABEL_25;
          }
        }
      }
    }
  }
LABEL_25:
  if ( (byte_1402338A3 & 0x10) != 0 )
  {
    v23 = *v4;
    LODWORD(v29.LockQueue.Next) = 9;
    LODWORD(v28) = v5;
    LODWORD(v27) = v2;
    LODWORD(v26) = v23;
    LODWORD(v25) = v23;
    LODWORD(v24) = *a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REPARTITION,
      &MICROSOFT_TCPIP_PROVIDER,
      a1,
      v24,
      v25,
      v26,
      v27,
      v28,
      v29.LockQueue.Next);
  }
  KeReleaseSemaphore(&TcpRepartitionSemaphore, 0, 1, 0);
  return 0LL;
}
