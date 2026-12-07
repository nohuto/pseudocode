/*
 * XREFs of RaidAdapterPostScatterGatherExecute
 * Callers:
 *     RaAdapterStartPowerIo
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterProgramCryptoKeyRoutine
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidpAdapterContinueScatterGather
 *     RaidPnPPassToMiniPort
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorGetNVMePollingInformation
 *     StorpTelemetrySendAdapterSurfaceUfsHealthInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrb
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     _guard_dispatch_icall
 *     DlrmProcessReadWriteRequest
 *     IsZonedWriteRequest
 *     RaAllocateConcurrentChannelToken
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterReleaseInterruptLock
 *     RaidAdapterRequestComplete
 *     RaidLogGetParm4
 *     RaidUpdateZoneIoMetadata
 *     RaidUpdateZoneIoSubmission
 */

__int64 __fastcall RaidAdapterPostScatterGatherExecute(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // r15
  int v8; // edx
  unsigned __int64 v9; // r13
  __int64 v10; // r12
  int v11; // r8d
  bool v12; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v14; // rdx
  char *v15; // r8
  int v16; // r9d
  unsigned int v17; // r14d
  unsigned int *v18; // rbx
  __int64 v19; // rax
  unsigned __int64 v20; // r10
  int v21; // ebp
  __int64 v22; // r11
  char v23; // al
  char v24; // al
  __int64 v25; // r8
  unsigned __int64 Parm4; // rax
  __int64 v27; // r11
  __int64 v28; // rbx
  __int64 v29; // rcx
  unsigned __int64 v30; // r8
  __int64 v31; // rcx
  unsigned int v32; // r10d
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 (__fastcall *v37)(__int64, _QWORD); // rax
  char v38; // bl
  __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  char v44; // bp
  unsigned int v45; // ecx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 result; // rax
  LARGE_INTEGER v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rax
  int v52; // ebp
  LARGE_INTEGER v54; // rax
  __int64 v55; // rdx
  _BYTE *v56; // r9
  int v57; // r15d
  unsigned int v58; // ebx
  unsigned int v59; // r12d
  unsigned int *v60; // r14
  __int64 v61; // rax
  unsigned __int64 v62; // r10
  int v63; // ecx
  int v64; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  ULONG StartingIndex; // [rsp+90h] [rbp+8h] BYREF
  __int64 v67; // [rsp+98h] [rbp+10h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+A0h] [rbp+18h]
  unsigned __int64 v69; // [rsp+A8h] [rbp+20h]

  v2 = 0;
  *(_QWORD *)(a2 + 216) = a1;
  ListEntry = 0LL;
  v4 = *(_QWORD *)(a2 + 168);
  v5 = *(_QWORD *)(a2 + 224);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  v67 = 0LL;
  v8 = *(unsigned __int8 *)(v4 + 2);
  v9 = 0LL;
  v69 = 0LL;
  v10 = 0LL;
  if ( (_BYTE)v8 == 40 )
  {
    v8 = *(_DWORD *)(v4 + 20);
    v11 = *(_DWORD *)(v4 + 24);
  }
  else
  {
    v11 = *(_DWORD *)(v4 + 12);
  }
  if ( v5 )
  {
    if ( *(int *)(v5 + 744) > 0 )
    {
      if ( v8 != 32 && v8 != 19 )
      {
        goto LABEL_98;
      }
    }
    else if ( *(_BYTE *)(v5 + 756) && (v11 & 0x10) == 0 || *(_BYTE *)(v5 + 757) && (v11 & 0x80000) == 0 )
    {
      goto LABEL_98;
    }
  }
  else
  {
    v51 = *(_QWORD *)(a1 + 960);
    if ( v51
      && *(_DWORD *)(*(_QWORD *)(v51 + 48) + 988LL)
      && (unsigned int)(v8 - 36) > 1
      && (*(_BYTE *)(a2 + 17) & 8) == 0 )
    {
LABEL_98:
      *(_BYTE *)(*(_QWORD *)(a2 + 168) + 3LL) = 5;
      RaidUpdateZoneIoMetadata(*(_QWORD *)(a2 + 224), 0LL, a2);
      RaidAdapterRequestComplete(a1, a2, 1);
      return 0LL;
    }
  }
  if ( StorEtwLoggingEnabled )
  {
    v12 = UseQPCTime == 0;
    goto LABEL_9;
  }
  if ( g_StorpTraceLoggingPerformanceEnabled )
  {
    if ( !UseQPCTime )
    {
LABEL_13:
      PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
      goto LABEL_14;
    }
    v12 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
LABEL_9:
    if ( !v12 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  PerformanceCounter.QuadPart = 0LL;
LABEL_14:
  v12 = FUAEnabled == 0;
  v14 = *(_QWORD *)(a2 + 168);
  *(LARGE_INTEGER *)(a2 + 696) = PerformanceCounter;
  if ( !v12 || !v14 )
  {
    goto LABEL_32;
  }
  if ( *(_BYTE *)(v14 + 2) != 40 )
  {
    v16 = *(unsigned __int8 *)(v14 + 2);
    v15 = (char *)(v14 + 72);
    goto LABEL_27;
  }
  v15 = 0LL;
  v16 = *(_DWORD *)(v14 + 20);
  if ( v16 )
  {
    goto LABEL_26;
  }
  v17 = *(_DWORD *)(v14 + 56);
  if ( !v17 )
  {
    v7 = 0LL;
    goto LABEL_26;
  }
  v18 = (unsigned int *)(v14 + 120);
  while ( 1 )
  {
    v19 = *v18;
    if ( (unsigned int)v19 < 0x80 )
    {
      goto LABEL_24;
    }
    v20 = *(unsigned int *)(v14 + 16);
    if ( (unsigned int)v19 >= (unsigned int)v20 )
    {
      goto LABEL_24;
    }
    v21 = *(_DWORD *)(v19 + v14);
    v22 = v19 + v14;
    if ( v21 != 64 )
    {
      break;
    }
    if ( (unsigned __int64)(unsigned int)v19 + 40 <= v20 )
    {
      goto LABEL_92;
    }
LABEL_24:
    LODWORD(v7) = v7 + 1;
    ++v18;
    if ( (unsigned int)v7 >= v17 )
    {
      v7 = 0LL;
      goto LABEL_26;
    }
  }
  v52 = v21 - 65;
  if ( !v52 )
  {
    if ( (unsigned __int64)(unsigned int)v19 + 56 > v20 )
    {
      goto LABEL_24;
    }
LABEL_92:
    if ( *(_BYTE *)(v22 + 10) )
    {
      v15 = (char *)(v22 + 24);
      v7 = 0LL;
      goto LABEL_26;
    }
LABEL_93:
    v7 = 0LL;
    goto LABEL_26;
  }
  if ( v52 != 1 || (unsigned __int64)(unsigned int)v19 + 40 > v20 )
  {
    goto LABEL_24;
  }
  if ( !*(_DWORD *)(v22 + 12) )
  {
    goto LABEL_93;
  }
  v15 = (char *)(v22 + 32);
  v7 = 0LL;
LABEL_26:
  v2 = 0;
LABEL_27:
  if ( v15 )
  {
    if ( !v16 )
    {
      v23 = *v15;
      if ( *v15 == 42 || v23 == -118 || v23 == -86 )
      {
        v24 = v15[1];
        if ( (v24 & 8) != 0 )
        {
          v15[1] = v24 & 0xF7;
        }
      }
    }
  }
LABEL_32:
  if ( *(_BYTE *)(a1 + 4370) )
  {
    v25 = *(_QWORD *)(a1 + 6224);
    if ( v25 && (*(_DWORD *)(v25 + 12) & 1) != 0 && (*(_DWORD *)(v25 + 12) & 2) == 0 )
    {
      v55 = *(_QWORD *)(a2 + 168);
      if ( *(_BYTE *)(v55 + 2) != 40 )
      {
        v58 = *(_DWORD *)(v55 + 16);
        v56 = (_BYTE *)(v55 + 72);
        v57 = *(unsigned __int8 *)(v55 + 2);
        goto LABEL_159;
      }
      v56 = 0LL;
      v57 = *(_DWORD *)(v55 + 20);
      v58 = *(_DWORD *)(v55 + 60);
      if ( !v57 )
      {
        v59 = *(_DWORD *)(v55 + 56);
        if ( !v59 )
        {
LABEL_157:
          v10 = 0LL;
          goto LABEL_159;
        }
        v60 = (unsigned int *)(v55 + 120);
        while ( 1 )
        {
          v61 = *v60;
          if ( (unsigned int)v61 >= 0x80 )
          {
            v62 = *(unsigned int *)(v55 + 16);
            if ( (unsigned int)v61 < (unsigned int)v62 )
            {
              v63 = *(_DWORD *)(v61 + v55);
              if ( v63 == 64 )
              {
                if ( v61 + 40 <= v62 )
                {
LABEL_153:
                  v10 = 0LL;
                  if ( *(_BYTE *)(v61 + v55 + 10) )
                  {
                    v56 = (_BYTE *)(v61 + v55 + 24);
                  }
                  break;
                }
              }
              else
              {
                v64 = v63 - 65;
                if ( v64 )
                {
                  if ( v64 == 1 && v61 + 40 <= v62 )
                  {
                    v10 = 0LL;
                    if ( *(_DWORD *)(v61 + v55 + 12) )
                    {
                      v56 = (_BYTE *)(v61 + v55 + 32);
                    }
                    break;
                  }
                }
                else if ( v61 + 56 <= v62 )
                {
                  goto LABEL_153;
                }
              }
            }
          }
          ++v2;
          ++v60;
          if ( v2 >= v59 )
          {
            goto LABEL_157;
          }
        }
      }
LABEL_159:
      if ( v56 && !v57 && ((*v56 - 8) & 0x5D) == 0 && v58 )
      {
        DlrmProcessReadWriteRequest(*(_QWORD *)(a1 + 6224), v58);
      }
      v7 = 0LL;
    }
    if ( (qword_140175460 & 1) != 0 )
    {
      Parm4 = RaidLogGetParm4(a2);
      v27 = *(_QWORD *)(a2 + 160);
      v28 = *(_QWORD *)(a2 + 168);
      if ( !v27 && v28 )
      {
        if ( *(_BYTE *)(v28 + 2) == 40 )
        {
          v27 = *(_QWORD *)(v28 + 80);
        }
        else
        {
          v27 = *(_QWORD *)(v28 + 48);
        }
      }
      v29 = *(_QWORD *)(a2 + 224);
      if ( v29 )
      {
        v30 = (unsigned __int8)BYTE2(*(_DWORD *)(v29 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(v29 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v29 + 104))) << 8);
      }
      else
      {
        v30 = 0LL;
      }
      v31 = *(_QWORD *)(a2 + 216);
      if ( v31 )
      {
        if ( *(_DWORD *)v31 != 1314275652 )
        {
          v32 = *(_DWORD *)(v31 + 4932);
          if ( v32 )
          {
            v33 = *(_QWORD *)(v31 + 4936);
            if ( v33 )
            {
              v34 = v33 + 48LL * (_InterlockedIncrement((volatile signed __int32 *)(v31 + 4928)) % v32);
              *(_DWORD *)v34 = 36;
              *(_QWORD *)(v34 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              *(_QWORD *)(v34 + 8) = v27;
              *(_QWORD *)(v34 + 16) = v30;
              *(_QWORD *)(v34 + 24) = v28;
              *(_QWORD *)(v34 + 32) = Parm4;
            }
          }
        }
      }
    }
    v35 = *(_QWORD *)(a2 + 160);
    if ( v35 )
    {
      *(_BYTE *)(v35 + 141) = -82;
    }
    v36 = *(_QWORD *)(a2 + 216);
    v37 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v36 + 608) + 128LL);
    if ( v37 )
    {
      v38 = v37(*(_QWORD *)(v36 + 616) + 16LL, *(_QWORD *)(a2 + 168));
    }
    else
    {
      v38 = 1;
    }
    if ( StorEtwLoggingEnabled && ((byte_140176511 & 1) != 0 || (byte_140176513 & 2) != 0) )
    {
      if ( UseQPCTime )
      {
        v49 = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        v49.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      *(LARGE_INTEGER *)(a2 + 704) = v49;
    }
    if ( v38 )
    {
      if ( *(int *)(a1 + 4664) <= 1 )
      {
        if ( *(_DWORD *)(a1 + 872) )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 864), &LockHandle);
        }
        else
        {
          LOBYTE(LockHandle.LockQueue.Next) = RaidAdapterAcquireInterruptLock(a1);
        }
      }
      else if ( *(_DWORD *)(a1 + 4664) < KeQueryActiveProcessorCountEx(0xFFFFu) )
      {
        ListEntry = RaAllocateConcurrentChannelToken(a1);
        *(_DWORD *)(a2 + 24) = HIDWORD(ListEntry[1].Next);
      }
      else
      {
        *(_DWORD *)(a2 + 24) = HIDWORD(KeGetPcr()[1].LockArray);
      }
      goto LABEL_52;
    }
    v50 = *(_QWORD *)(a2 + 224);
    if ( v50 )
    {
      if ( (*(_BYTE *)(v50 + 136) & 2) != 0 )
      {
        StartingIndex = 0;
        if ( IsZonedWriteRequest(v50, 0LL, a2, &StartingIndex) )
        {
          RtlInterlockedClearBitRun((PRTL_BITMAP)(v50 + 3448), StartingIndex, 1u);
          RaidUpdateZoneIoSubmission(v50 + 720, 0LL, a2);
        }
      }
    }
    return 0LL;
  }
  else
  {
LABEL_52:
    if ( (qword_140175460 & 4) != 0 )
    {
      v39 = *(_QWORD *)(a2 + 224);
      if ( v39 )
      {
        v9 = (unsigned __int8)BYTE2(*(_DWORD *)(v39 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(v39 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(v39 + 104))) << 8);
      }
      v40 = RaidLogGetParm4(a2);
      v41 = *(_QWORD *)(a2 + 160);
      v10 = *(_QWORD *)(a2 + 168);
      v69 = v40;
      if ( v41 )
      {
        v7 = v41;
      }
      else if ( v10 )
      {
        if ( *(_BYTE *)(v10 + 2) == 40 )
        {
          v7 = *(_QWORD *)(v10 + 80);
        }
        else
        {
          v7 = *(_QWORD *)(v10 + 48);
        }
      }
    }
    v42 = *(_QWORD *)(a2 + 224);
    if ( v42 )
    {
      if ( (*(_BYTE *)(v42 + 136) & 2) != 0 )
      {
        LODWORD(v67) = 0;
        if ( IsZonedWriteRequest(v42, 0LL, a2, &v67) )
        {
          RtlInterlockedClearBitRun((PRTL_BITMAP)(v42 + 3448), v67, 1u);
          RaidUpdateZoneIoSubmission(v42 + 720, 0LL, a2);
        }
      }
    }
    v43 = *(_QWORD *)(a2 + 160);
    if ( v43 )
    {
      *(_BYTE *)(v43 + 141) = -86;
    }
    *(_BYTE *)(a2 + 16) = *(_BYTE *)(a2 + 16) & 0xE3 | 0xC;
    v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 608) + 16LL))(
            *(_QWORD *)(a1 + 616) + 16LL,
            *(_QWORD *)(a2 + 168));
    if ( StorEtwLoggingEnabled && ((byte_140176511 & 1) != 0 || (byte_140176513 & 2) != 0) )
    {
      if ( UseQPCTime )
      {
        v54 = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        v54.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      *(LARGE_INTEGER *)(a2 + 712) = v54;
    }
    if ( *(_BYTE *)(a1 + 4370) )
    {
      if ( *(int *)(a1 + 4664) <= 1 )
      {
        if ( *(_DWORD *)(a1 + 872) )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          RaidAdapterReleaseInterruptLock(a1, (KIRQL)LockHandle.LockQueue.Next);
        }
      }
      else if ( ListEntry )
      {
        ExpInterlockedPushEntrySList(
          (PSLIST_HEADER)(*(_QWORD *)(a1 + 4672) + ((unsigned __int64)LODWORD(ListEntry[1].Next) << 6)),
          ListEntry);
      }
    }
    if ( (qword_140175460 & 4) != 0 && *(_DWORD *)a1 != 1314275652 )
    {
      v45 = *(_DWORD *)(a1 + 4932);
      if ( v45 )
      {
        v46 = *(_QWORD *)(a1 + 4936);
        if ( v46 )
        {
          v47 = v46 + 48LL * (_InterlockedIncrement((volatile signed __int32 *)(a1 + 4928)) % v45);
          *(_DWORD *)v47 = 0;
          *(_QWORD *)(v47 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_QWORD *)(v47 + 32) = v69;
          *(_QWORD *)(v47 + 8) = v7;
          *(_QWORD *)(v47 + 16) = v9;
          *(_QWORD *)(v47 + 24) = v10;
        }
      }
    }
    result = 3221225473LL;
    if ( v44 )
    {
      return 0LL;
    }
  }
  return result;
}
