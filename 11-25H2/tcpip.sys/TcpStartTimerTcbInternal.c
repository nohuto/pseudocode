/*
 * XREFs of TcpStartTimerTcbInternal
 * Callers:
 *     TcpBeginProbeTcbSend
 *     TcpBeginTcbSend
 *     TcpContinueProbeTcbSend
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDeliverDataToClient
 *     TcpDisconnectTimeout
 *     TcpEnterLossRecovery
 *     TcpFinAcknowledged
 *     TcpPaceSend
 *     TcpPtoTimeout
 *     TcpRackTimeout
 *     TcpReceiveSack
 *     TcpSetSockOptTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbKeepAliveSend
 *     TcpTcbProcessNonCumulativeAck
 *     TcpTcbReassemblyRateTimeout
 *     TcpTcbSend
 *     TcpTcbSetReassembly
 *     TcpTryToStartSynOrRstValidation
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpGetPartitionFromKey
 *     TcpTimerReschedule
 *     WPP_SF_Dd
 */

void __fastcall TcpStartTimerTcbInternal(__int64 a1, char a2, int a3, unsigned int a4, unsigned int a5, int a6)
{
  unsigned __int64 v9; // r14
  int v11; // ecx
  __int64 v12; // rax
  int v13; // eax
  __int16 v14; // r12
  char *PartitionFromKey; // r15
  PKSPIN_LOCK v16; // r13
  __int64 v17; // r14
  int v18; // ecx
  unsigned __int64 v19; // r15
  KSPIN_LOCK *v20; // rsi
  int v21; // ecx
  char v22; // r12
  unsigned int LockArray_high; // ecx
  char *v24; // r13
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rbx
  __int16 v27; // ax
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  unsigned __int16 v29; // dx
  __int16 v30; // r12
  PKSPIN_LOCK v31; // r13
  __int64 v32; // [rsp+20h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  GUID v34; // [rsp+68h] [rbp-50h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 120) & 4) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v11 = a4 + a3;
  v12 = a2 & 0x7F;
  if ( a4 + a3 != *(_DWORD *)(a1 + 4 * v12 + 1180) )
  {
    if ( !v11 )
    {
      v11 = 1;
    }
    *(_DWORD *)(a1 + 4 * v12 + 1180) = v11;
    v13 = *(_DWORD *)(a1 + 1176);
    if ( !v13 || v11 - v13 < 0 )
    {
      v14 = PartitionCount;
      PartitionFromKey = TcpGetPartitionFromKey(v9);
      v16 = *(PKSPIN_LOCK *)PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
      while ( *((_DWORD *)v16 + 2) )
      {
        ;
      }
      if ( v14 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v30 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v9);
          v31 = *(PKSPIN_LOCK *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
          while ( *((_DWORD *)v31 + 2) )
          {
            ;
          }
        }
        while ( v30 != PartitionCount );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
      {
        RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), a4);
      }
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
      {
        goto LABEL_33;
      }
      v17 = *(int *)(a1 + 1176);
      if ( !(_DWORD)v17 )
      {
        goto LABEL_33;
      }
      v18 = *((_DWORD *)PartitionFromKey + 40);
      if ( v18 )
      {
        if ( (int)v17 - v18 >= 0 )
        {
          goto LABEL_33;
        }
      }
      *((_DWORD *)PartitionFromKey + 40) = v17;
      v19 = 0xAAAAAAAAAAAAAAABuLL * ((PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
      v20 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v19 % KeQueryActiveProcessorCountEx(0xFFFFu)));
      KeAcquireSpinLockAtDpcLevel(v20);
      v21 = *((_DWORD *)v20 + 47);
      v22 = 0;
      if ( !v21 || (int)v17 - v21 < 0 )
      {
        *((_DWORD *)v20 + 47) = v17;
        v22 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v24 = (char *)TimerTable + 240 * LockArray_high;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v24 + 3) )
        {
          *((_QWORD *)v24 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
          *((_QWORD *)v24 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v25 = *((_QWORD *)v24 + 2);
      }
      else
      {
        v25 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v26 = v25 / 0x3E8;
      if ( !v22 )
      {
        if ( 10000 * (v17 - (unsigned int)v26) >= (__int64)(v20[4] - v20[5] - KeQueryUnbiasedInterruptTime()) )
        {
          goto LABEL_31;
        }
        ++*((_DWORD *)v20 + 12);
      }
      v27 = *((_WORD *)v20 + 4);
      if ( (v27 & 2) == 0 )
      {
        if ( (v27 & 4) != 0 )
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 6u
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_31;
          }
          v29 = 11;
        }
        else
        {
          *((_WORD *)v20 + 4) = v27 | 4;
          *((_DWORD *)v20 + 47) = v26 + 10;
          if ( (_DWORD)v26 == -10 )
          {
            *((_DWORD *)v20 + 47) = 1;
          }
          TcpTimerReschedule((__int64)v20, (unsigned int)v26);
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 6u
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_31;
          }
          v29 = 10;
        }
        WPP_SF_Dd(
          v28->Logger,
          v29,
          (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
          -286331153 * (((char *)v20 - (_BYTE *)TimerTable) >> 4),
          v26);
      }
LABEL_31:
      KeReleaseSpinLockFromDpcLevel(v20);
LABEL_33:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (unk_1402338A2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    *(_QWORD *)v34.Data4 = 0LL;
    *(_QWORD *)&v34.Data1 = a1;
    LODWORD(v32) = a6;
    McTemplateK0pqqqxx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)TimerTable + 240 * a5,
      &v34,
      a1,
      v32,
      a3,
      a5,
      *((_QWORD *)TimerTable + 30 * a5 + 3),
      *((_QWORD *)TimerTable + 30 * a5 + 2));
  }
}
