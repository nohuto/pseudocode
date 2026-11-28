/*
 * XREFs of TcpStartTimerTcbInternal @ 0x14002F1D0
 * Callers:
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpFinAcknowledged @ 0x140033C50 (TcpFinAcknowledged.c)
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A0A64 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpReceiveSack @ 0x1400A0C30 (TcpReceiveSack.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpBeginProbeTcbSend @ 0x1400A374C (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1400A3860 (TcpContinueProbeTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1400A5150 (TcpTcbSetReassembly.c)
 *     TcpDeliverDataToClient @ 0x1400A57FC (TcpDeliverDataToClient.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpTcbKeepAliveSend @ 0x1400ABA5C (TcpTcbKeepAliveSend.c)
 *     TcpEnterLossRecovery @ 0x1400AD16C (TcpEnterLossRecovery.c)
 *     TcpPtoTimeout @ 0x1400B5ABC (TcpPtoTimeout.c)
 *     TcpRackTimeout @ 0x1400B88E0 (TcpRackTimeout.c)
 *     TcpPaceSend @ 0x1401082F8 (TcpPaceSend.c)
 *     TcpDisconnectTimeout @ 0x140135578 (TcpDisconnectTimeout.c)
 *     TcpTryToStartSynOrRstValidation @ 0x140154810 (TcpTryToStartSynOrRstValidation.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140154B2C (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpTimerReschedule @ 0x14002E220 (TcpTimerReschedule.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140101128 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpStartTimerTcbInternal(__int64 a1, char a2, int a3, unsigned int a4, unsigned int a5, char a6)
{
  __int64 v9; // r14
  int v11; // ecx
  __int64 v12; // rax
  int v13; // eax
  __int16 v14; // r12
  __int64 PartitionFromKey; // r15
  PKSPIN_LOCK v16; // r13
  __int64 v17; // rdx
  __int64 v18; // r14
  int v19; // ecx
  unsigned __int64 v20; // r15
  KSPIN_LOCK *v21; // rsi
  int v22; // ecx
  char v23; // r12
  unsigned int LockArray_high; // ecx
  __int64 v25; // rbx
  char *v26; // r13
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rbx
  __int16 v29; // ax
  PDEVICE_OBJECT v30; // rcx
  __int64 v31; // rdx
  __int16 v32; // r12
  PKSPIN_LOCK v33; // r13
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v35[2]; // [rsp+68h] [rbp-50h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 120) & 4) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  v11 = a4 + a3;
  v12 = a2 & 0x7F;
  if ( a4 + a3 != *(_DWORD *)(a1 + 4 * v12 + 1180) )
  {
    if ( !v11 )
      v11 = 1;
    *(_DWORD *)(a1 + 4 * v12 + 1180) = v11;
    v13 = *(_DWORD *)(a1 + 1176);
    if ( !v13 || v11 - v13 < 0 )
    {
      v14 = PartitionCount;
      PartitionFromKey = TcpGetPartitionFromKey(v9);
      v16 = *(PKSPIN_LOCK *)PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
      while ( *((_DWORD *)v16 + 2) )
        ;
      if ( v14 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v32 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v9);
          v33 = *(PKSPIN_LOCK *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
          while ( *((_DWORD *)v33 + 2) )
            ;
        }
        while ( v32 != PartitionCount );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(PartitionFromKey + 64), v17) )
        RtlResumeTimerWheel(*(_QWORD *)(PartitionFromKey + 64), a4);
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(PartitionFromKey + 64), a1 + 1160) )
        goto LABEL_33;
      v18 = *(int *)(a1 + 1176);
      if ( !(_DWORD)v18 )
        goto LABEL_33;
      v19 = *(_DWORD *)(PartitionFromKey + 160);
      if ( v19 )
      {
        if ( (int)v18 - v19 >= 0 )
          goto LABEL_33;
      }
      *(_DWORD *)(PartitionFromKey + 160) = v18;
      v20 = 0xAAAAAAAAAAAAAAABuLL * ((PartitionFromKey - (__int64)PartitionTable) >> 6);
      v21 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v20 % KeQueryActiveProcessorCountEx(0xFFFFu)));
      KeAcquireSpinLockAtDpcLevel(v21);
      v22 = *((_DWORD *)v21 + 47);
      v23 = 0;
      if ( !v22 || (int)v18 - v22 < 0 )
      {
        *((_DWORD *)v21 + 47) = v18;
        v23 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v25 = MEMORY[0xFFFFF78000000008];
        v26 = (char *)TimerTable + 240 * LockArray_high;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v26 + 3) )
        {
          *((_QWORD *)v26 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
          *((_QWORD *)v26 + 3) = v25;
        }
        v27 = *((_QWORD *)v26 + 2);
      }
      else
      {
        v27 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v28 = v27 / 0x3E8;
      if ( !v23 )
      {
        if ( 10000 * (v18 - (unsigned int)v28) >= (__int64)(v21[4] - v21[5] - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_31;
        ++*((_DWORD *)v21 + 12);
      }
      v29 = *((_WORD *)v21 + 4);
      if ( (v29 & 2) == 0 )
      {
        if ( (v29 & 4) != 0 )
        {
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_31;
          }
          v31 = 11LL;
        }
        else
        {
          *((_WORD *)v21 + 4) = v29 | 4;
          *((_DWORD *)v21 + 47) = v28 + 10;
          if ( (_DWORD)v28 == -10 )
            *((_DWORD *)v21 + 47) = 1;
          TcpTimerReschedule((__int64)v21, v28);
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_31;
          }
          v31 = 10LL;
        }
        WPP_SF_Dd(
          *((_QWORD *)v30 + 3),
          v31,
          &WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
          0xEEEEEEEEEEEEEEEFuLL * (((char *)v21 - (_BYTE *)TimerTable) >> 4),
          v28);
      }
LABEL_31:
      KeReleaseSpinLockFromDpcLevel(v21);
LABEL_33:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (byte_1402338A2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    v35[1] = 0LL;
    v35[0] = a1;
    McTemplateK0pqqqxx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)TimerTable + 240 * a5,
      (unsigned int)v35,
      a1,
      a6,
      a3,
      a5,
      *((_QWORD *)TimerTable + 30 * a5 + 3),
      *((_QWORD *)TimerTable + 30 * a5 + 2));
  }
}
