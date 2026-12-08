/*
 * XREFs of KdInitSystem
 * Callers:
 *     KdEnableDebuggerWithLock
 *     KeEnterKernelDebugger
 *     KiSetFeatureBits
 *     KiSystemStartup
 *     Phase1InitializationDiscard
 *     PopHiberCheckResume
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _strupr
 *     atol
 *     DbgLoadImageSymbols
 *     ExAllocatePool2
 *     KdDisableDebuggerWithLock
 *     KdPollBreakIn
 *     KdRegisterDebuggerDataBlock
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeIsKernelCetEnabled
 *     KeQueryPerformanceCounter
 *     MmGetPagedPoolCommitPointer
 *     RtlInitAnsiString
 *     strncmp
 *     strstr
 */

char __fastcall KdInitSystem(int a1, __int64 a2)
{
  char v3; // r12
  char v4; // r15
  char v5; // r14
  __int64 v6; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v8; // rcx
  char *v9; // rsi
  char v10; // bp
  char *v11; // rax
  unsigned int v12; // eax
  const char *v13; // rdi
  unsigned __int64 v14; // rax
  char v15; // dl
  const char *i; // rcx
  const char *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rdi
  unsigned int v20; // esi
  __int64 *v21; // rdi
  __int64 v22; // rdx
  char *v23; // r9
  unsigned int v24; // r8d
  char v25; // al
  __int64 v26; // rcx
  unsigned int j; // edi
  PVOID Pool2; // rax
  signed __int32 v30[8]; // [rsp+0h] [rbp-178h] BYREF
  STRING DestinationString; // [rsp+20h] [rbp-158h] BYREF
  char SourceString[256]; // [rsp+30h] [rbp-148h] BYREF

  v3 = 0;
  v4 = 0;
  if ( a1 == -1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 240) + 132LL) & 8) != 0 )
    {
      __debugbreak();
    }
    return 1;
  }
  if ( !a1 )
  {
    if ( (_BYTE)KdDebuggerEnabled )
    {
      goto LABEL_65;
    }
    KdpDebugRoutineSelect = 0;
    KdBreakAfterSymbolLoad = 0;
    if ( !KdPitchDebugger || (v5 = 1, !KdLocalDebugEnabled) )
    {
      v5 = 0;
    }
    if ( KdDebugDevice && *(_DWORD *)(KdDebugDevice + 236) == 3 )
    {
      KdTransportMaxPacketSize = 1152;
    }
    if ( !KdpDebuggerDataListHead )
    {
      qword_140F47988 = KdDebugDevice;
      qword_140E011D0 = (__int64)MmGetPagedPoolCommitPointer();
      KdpPowerSpinLock = 0LL;
      qword_140F59FF8 = (__int64)&KdpPowerListHead;
      KdpPowerListHead = (__int64)&KdpPowerListHead;
      qword_140F5A008 = (__int64)&KdpDebuggerDataListHead;
      KdpDebuggerDataListHead = (__int64)&KdpDebuggerDataListHead;
      KdRegisterDebuggerDataBlock(v6, (__int64)&KdDebuggerDataBlock);
      WORD1(KdVersionBlock) = NtBuildNumber;
      LOWORD(KdVersionBlock) = (unsigned int)NtBuildNumber >> 28;
      qword_140E0AA50 = (__int64)&KdpDebuggerDataListHead;
      WORD3(KdVersionBlock) |= 1u;
      *((_QWORD *)&xmmword_140E0AA40 + 1) = &PsLoadedModuleList;
      *(_WORD *)((char *)&KdVersionBlock + 11) = 13059;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( !CurrentPrcb->Context )
    {
      CurrentPrcb->ContextFlagsInit = 1048587;
      CurrentPrcb->Context = &CurrentPrcb->ProcessorState.ContextFrame;
    }
    if ( a2 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 48LL);
      off_140E01338 = &KdpLoaderDebuggerBlock;
      KdpLoaderDebuggerBlock = a2 + 16;
      v9 = *(char **)(a2 + 216);
      *(_QWORD *)&xmmword_140E0AA40 = v8;
      if ( v9 )
      {
        strupr(v9);
        LODWORD(KdPrintBufferAllocateSize) = 0;
        v10 = 0;
        v11 = strstr(v9, "DBGPRINT_LOG_SIZE=");
        *(_QWORD *)&DestinationString.Length = v11;
        if ( v11 )
        {
          v12 = (atol(v11 + 18) + 4095) & 0xFFFFF000;
          LODWORD(KdPrintBufferAllocateSize) = v12;
          if ( v12 <= 0x1000000 )
          {
            if ( v12 <= 0x1000 )
            {
              LODWORD(KdPrintBufferAllocateSize) = 0;
            }
          }
          else
          {
            LODWORD(KdPrintBufferAllocateSize) = 0x1000000;
          }
        }
        *(_QWORD *)&DestinationString.Length = strstr(v9, "NODEBUG");
        if ( *(_QWORD *)&DestinationString.Length )
        {
          KdPitchDebugger = 1;
          KdPageDebuggerSection = 1;
          KdpBootedNodebug = 1;
        }
        else
        {
          *(_QWORD *)&DestinationString.Length = strstr(v9, "DEBUGPORT=LOCAL");
          if ( *(_QWORD *)&DestinationString.Length )
          {
            KdPitchDebugger = 1;
            v5 = 1;
            KdPageDebuggerSection = 1;
            LOBYTE(KdDebuggerNotPresent) = 1;
            KdLocalDebugEnabled = 1;
            KdpBootedNodebug = 0;
          }
          else
          {
            v13 = v9;
            do
            {
              v14 = (unsigned __int64)strstr(v13, " DEBUG=");
              if ( !v14 )
              {
                v14 = (unsigned __int64)strstr(v13, " DEBUG");
                if ( !v14 )
                {
                  break;
                }
              }
              v15 = *(_BYTE *)(v14 + 6);
              if ( v15 == 61 || (v15 & 0xDF) == 0 )
              {
                KdpBootedNodebug = 0;
                v10 = 1;
                if ( *(_BYTE *)(v14 + 6) == 61 )
                {
                  for ( i = (const char *)(v14 + 7); ; i = v17 + 1 )
                  {
                    LOBYTE(v14) = *i;
                    v17 = i;
                    while ( (_BYTE)v14 )
                    {
                      if ( (unsigned __int8)v14 <= 0x2Cu )
                      {
                        v18 = 0x100100000200LL;
                        if ( _bittest64(&v18, v14) )
                        {
                          break;
                        }
                      }
                      LOBYTE(v14) = *++v17;
                    }
                    v14 = (unsigned int)((_DWORD)v17 - (_DWORD)i);
                    if ( (_DWORD)v17 == (_DWORD)i )
                    {
                      break;
                    }
                    switch ( (_DWORD)v14 )
                    {
                      case 0xA:
                        LODWORD(v14) = strncmp(i, "AUTOENABLE", 0xAuLL);
                        if ( !(_DWORD)v14 )
                        {
                          v3 = 1;
                          KdAutoEnableOnEvent = 1;
                          v4 = 0;
                        }
                        break;
                      case 7:
                        LODWORD(v14) = strncmp(i, "DISABLE", 7uLL);
                        if ( !(_DWORD)v14 )
                        {
                          v3 = 1;
                          KdAutoEnableOnEvent = 0;
                          v4 = 1;
                        }
                        break;
                      case 6:
                        LODWORD(v14) = strncmp(i, "NOUMEX", 6uLL);
                        if ( !(_DWORD)v14 )
                        {
                          KdIgnoreUmExceptions = 1;
                        }
                        break;
                    }
                    if ( *v17 != 44 )
                    {
                      break;
                    }
                  }
                }
                break;
              }
              v13 = (const char *)(v14 + 6);
            }
            while ( v14 != -6LL );
          }
        }
        if ( strstr(v9, "NOEVENT") )
        {
          KdEventLoggingEnabled = 0;
        }
        else if ( strstr(v9, "EVENT") )
        {
          KdEventLoggingEnabled = 1;
          v10 = 1;
          KdPageDebuggerSection = 0;
        }
        if ( strstr(v9, "DISABLE_NOUMEX_FIX") )
        {
          KdDisableNoUmExBreakFix = 1;
        }
      }
      else
      {
        KdPitchDebugger = 1;
        v10 = 0;
        KdPageDebuggerSection = 1;
      }
    }
    else
    {
      v10 = 1;
      *(_QWORD *)&xmmword_140E0AA40 = PsNtosImageBase;
    }
    qword_140E01078 = xmmword_140E0AA40;
    if ( !v5 )
    {
      if ( a2 && *(_DWORD *)(a2 + 12) < 2u || !v10 )
      {
        LOBYTE(KdDebuggerNotPresent) = 1;
        goto LABEL_65;
      }
      if ( (int)KdInitialize(0LL, a2, (__int64)&KdDebuggerNotPresent + 4) < 0 )
      {
        KdPitchDebugger = 0;
        v10 = 0;
        LOBYTE(KdDebuggerNotPresent) = 1;
        KdLocalDebugEnabled = 1;
      }
      else
      {
        KdpDebugRoutineSelect = 1;
      }
    }
    if ( !KdpDebuggerStructuresInitialized )
    {
      byte_140F47984 = 0;
      HIDWORD(KdDebuggerNotPresent) = 20;
      KeInitializeDpc(&KdpTimeSlipDpc, (PKDEFERRED_ROUTINE)KdpTimeSlipDpcRoutine, 0LL);
      KeInitializeTimer(&KdpTimeSlipTimer);
      KdpTimeSlipWorkItem.Parameter = 0LL;
      KdpTimeSlipWorkItem.WorkerRoutine = (void (__fastcall *)(void *))KdpTimeSlipWork;
      KdpTimeSlipWorkItem.List.Flink = 0LL;
      KdpDebuggerStructuresInitialized = 1;
    }
    KdTimerStart = 0LL;
    if ( KdEventLoggingEnabled && KdpBootedNodebug )
    {
      KdPitchDebugger = 1;
      KdEventLoggingPresent = v10;
      LOBYTE(KdDebuggerNotPresent) = 1;
      KdLocalDebugEnabled = 0;
    }
    else
    {
      LOBYTE(KdDebuggerEnabled) = 1;
      *(_BYTE *)(MmWriteableSharedUserData + 724) = 1;
      if ( KdLocalDebugEnabled )
      {
        goto LABEL_65;
      }
    }
    if ( !KdEventLoggingEnabled || (_BYTE)KdDebuggerEnabled )
    {
      KdPitchDebugger = 0;
      if ( !v3 )
      {
        if ( !a2 )
        {
          DbgLoadImageSymbols(0LL, qword_140E01078, 0xFFFFFFFFLL);
          return 1;
        }
        if ( KeIsKernelCetEnabled() && (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
        {
          LOBYTE(KeKernelCetWrssEnabledScenarios) = KeKernelCetWrssEnabledScenarios | 2;
          __writemsr(0x6A2u, __readmsr(0x6A2u) | 2);
        }
        v20 = 0;
        v21 = *(__int64 **)(a2 + 16);
        while ( v21 != (__int64 *)(a2 + 16) && v20 < 3 )
        {
          DestinationString = 0LL;
          LODWORD(v22) = 0;
          v23 = (char *)v21[10];
          v24 = *((unsigned __int16 *)v21 + 36) >> 1;
          if ( v24 >= 0x100 )
          {
            v24 = 255;
          }
          do
          {
            v25 = *v23;
            v23 += 2;
            v26 = (unsigned int)v22;
            v22 = (unsigned int)(v22 + 1);
            SourceString[v26] = v25;
          }
          while ( (unsigned int)v22 < v24 );
          if ( (unsigned int)v22 >= 0x100uLL )
          {
            _report_rangecheckfailure();
          }
          SourceString[v22] = 0;
          RtlInitAnsiString(&DestinationString, SourceString);
          DbgLoadImageSymbols((__int64)&DestinationString, v21[6], 0xFFFFFFFFLL);
          v21 = (__int64 *)*v21;
          ++v20;
        }
        KdBreakAfterSymbolLoad = KdPollBreakIn();
LABEL_66:
        v19 = *(_QWORD *)(a2 + 240);
        if ( v19 )
        {
          memset((void *)(v19 + 2464), 0, 0x20uLL);
        }
        return 1;
      }
      KdDisableDebuggerWithLock();
      KdBlockEnable = v4;
    }
LABEL_65:
    if ( !a2 )
    {
      return 1;
    }
    goto LABEL_66;
  }
  KeQueryPerformanceCounter(&KdPerformanceCounterRate);
  if ( !KdPitchDebugger )
  {
    for ( j = 0; j < (unsigned int)KeNumberProcessors_0; ++j )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'oIdK');
      if ( Pool2 )
      {
        _InterlockedOr(v30, 0);
        KdLogBuffer[j] = Pool2;
      }
    }
  }
  KdpLoaderDebuggerBlock = 0LL;
  return 1;
}
