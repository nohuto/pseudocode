/*
 * XREFs of USBPORT_IsrDpc @ 0x180012B30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_ProcessNeoStateChangeList @ 0x180013400 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1800138A8 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_IsLinked @ 0x180024ADC (USBPORT_IsLinked.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_WmiLogEvent @ 0x18002E504 (USBPORT_WmiLogEvent.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_IsrDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v5; // r15d
  ULONG_PTR v6; // rbx
  signed __int32 v7; // edx
  __int64 v8; // r8
  signed __int32 v9; // edx
  __int64 v10; // rcx
  KSPIN_LOCK *v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(_QWORD, __int64, unsigned __int64); // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  ULONG_PTR v21; // rdi
  ULONG_PTR v22; // rbp
  KIRQL v23; // al
  KIRQL v24; // r12
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 *v32; // r9
  BOOLEAN v33; // r13
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // r8d
  const wchar_t *v44; // r9
  const wchar_t *v45; // rcx
  __int64 v46; // rdx
  int v47; // ecx
  unsigned __int16 v48; // ax
  BOOLEAN inserted; // al
  ULONG_PTR v50; // rdi
  char v51; // [rsp+28h] [rbp-A0h]
  int v52[4]; // [rsp+40h] [rbp-88h] BYREF
  int v53[4]; // [rsp+50h] [rbp-78h] BYREF
  __int64 TimeStampInMicroSeconds; // [rsp+60h] [rbp-68h] BYREF
  __int64 v55; // [rsp+68h] [rbp-60h]
  __int64 v56; // [rsp+70h] [rbp-58h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+78h] [rbp-50h] BYREF

  TimeStampInMicroSeconds = 0LL;
  v5 = 0;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v6 = DeferredContext[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 1884), 1u);
  v8 = DeferredContext[8];
  v9 = v7 + 1;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 726680681;
    *(_QWORD *)(v10 + 8) = DeferredContext;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = v9;
  }
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x100) != 0 )
  {
    *(GUID *)v52 = GUID_USB_PERFORMANCE_TRACING;
    USBPORT_WmiLogEvent(136, (int)v52, (int)DeferredContext, 0, "USBPORT DPC running ...", v51);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 2336));
  v11 = (KSPIN_LOCK *)(v6 + 2336);
  if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(v11);
    USBPORT_ProcessNeoStateChangeList(DeferredContext);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(v11);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 4784));
    v12 = MEMORY[0xFFFFF78000000320];
    v13 = DeferredContext[8];
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = MEMORY[0xFFFFF78000000320];
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      v12 >>= 32;
      *(_QWORD *)(v15 + 16) = v14;
      *(_QWORD *)(v15 + 24) = (int)v12;
      *(_DWORD *)v15 = 1802257513;
      *(_QWORD *)(v15 + 8) = DeferredContext;
    }
    v16 = *(_DWORD *)(v6 + 1328) >> 2;
    v17 = *(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64))(*(_QWORD *)(v6 + 1096) + 720LL);
    if ( v17 )
    {
      LOBYTE(v16) = (*(_DWORD *)(v6 + 1328) & 4) != 0;
      v5 = v17(*(_QWORD *)(v6 + 1088), v16, v12);
    }
    if ( (v5 & 1) != 0 || (v5 & 2) != 0 )
      *(_DWORD *)(v6 + 1328) &= ~0x400u;
    v18 = MEMORY[0xFFFFF78000000320];
    v19 = DeferredContext[8];
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_QWORD *)(v20 + 8) = v5;
      *(_QWORD *)(v20 + 16) = (unsigned int)v18;
      *(_QWORD *)(v20 + 24) = SHIDWORD(v18);
      *(_DWORD *)v20 = 1802847337;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v6 + 4784));
    USBPORT_ProcessNeoStateChangeList(DeferredContext);
    if ( (v5 & 1) != 0 )
      goto LABEL_16;
  }
  if ( (v5 & 2) != 0 )
LABEL_16:
    USBPORT_Ev_Rh_IntrEp_Invalidate(DeferredContext);
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 4372));
  v21 = DeferredContext[8];
  v22 = v6 + 2544;
  if ( *(_DWORD *)v21 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v21, 0x4F444648uLL, 0LL);
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 4608));
  *(_DWORD *)(v21 + 4616) = 1;
  v24 = v23;
  if ( v6 != -2544LL )
    *(_DWORD *)(v6 + 2840) = 1;
  if ( *(_DWORD *)(v6 + 2560) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v6 + 2544, 0x63706458uLL, 0LL);
  v25 = DeferredContext[8];
  if ( *(_QWORD *)(v25 + 40) )
  {
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 828994392;
    *(_QWORD *)(v26 + 8) = v22;
    *(_QWORD *)(v26 + 16) = 0LL;
    *(_QWORD *)(v26 + 24) = 0LL;
    v25 = DeferredContext[8];
  }
  v27 = *(int *)(v6 + 2860);
  switch ( (_DWORD)v27 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
        && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
      {
        inserted = KeInsertQueueDpc((PRKDPC)(v6 + 2632), 0LL, 0LL);
        v50 = DeferredContext[8];
        v33 = inserted;
        USBPORT_AssertSig(v50);
        ++*(_DWORD *)(v50 + 6080);
      }
      else
      {
        v33 = KeInsertQueueDpc((PRKDPC)(v6 + 2568), 0LL, 0LL);
      }
      if ( v33 )
      {
        v34 = DeferredContext[8];
        if ( *(_QWORD *)(v34 + 40) )
        {
          v35 = *(_QWORD *)(v34 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v35 = 812929912;
          *(_QWORD *)(v35 + 8) = v22;
          *(_QWORD *)(v35 + 16) = 7LL;
          *(_QWORD *)(v35 + 24) = 2LL;
        }
        v36 = ((unsigned __int8)*(_DWORD *)(v6 + 2864) + 1) & 7;
        *(_DWORD *)(v6 + 2864) = v36;
        v36 *= 2LL;
        *(_DWORD *)(v22 + 8 * v36 + 324) = 7;
        *(_DWORD *)(v22 + 8 * v36 + 328) = *(_DWORD *)(v6 + 2860);
        *(_DWORD *)(v22 + 8 * v36 + 332) = 2;
        *(_DWORD *)(v6 + 2860) = 2;
      }
      else
      {
        USBPORT_Xdpc_iSetState(DeferredContext, v6 + 2544, 9LL);
      }
      break;
    case 2:
LABEL_29:
      if ( *(_QWORD *)(v25 + 40) )
      {
        v28 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v28 = 812929912;
        *(_QWORD *)(v28 + 8) = v22;
        *(_QWORD *)(v28 + 16) = 7LL;
        *(_QWORD *)(v28 + 24) = v27;
      }
      v29 = ((unsigned __int8)*(_DWORD *)(v6 + 2864) + 1) & 7;
      *(_DWORD *)(v6 + 2864) = v29;
      v29 *= 2LL;
      *(_DWORD *)(v22 + 8 * v29 + 324) = 7;
      *(_DWORD *)(v22 + 8 * v29 + 328) = *(_DWORD *)(v6 + 2860);
      *(_DWORD *)(v22 + 8 * v29 + 332) = v27;
      *(_DWORD *)(v6 + 2860) = v27;
      if ( (_DWORD)v27 == 7 )
      {
        v30 = DeferredContext[8];
        if ( *(_QWORD *)(v30 + 40) )
        {
          v31 = *(_QWORD *)(v30 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
          *(_DWORD *)v31 = 846484344;
          *(_QWORD *)(v31 + 8) = v22;
          *(_QWORD *)(v31 + 16) = 7LL;
          *(_QWORD *)(v31 + 24) = v6 + 2784;
        }
        if ( (unsigned __int8)USBPORT_IsLinked(v6 + 2784) )
          USBPORT_Core_DecIoRequestCount((__int64)DeferredContext, v32, 1);
      }
      break;
    case 3:
      if ( *(_QWORD *)(v25 + 40) )
      {
        v41 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v41 = 812929912;
        *(_QWORD *)(v41 + 8) = v22;
        *(_QWORD *)(v41 + 16) = 7LL;
        *(_QWORD *)(v41 + 24) = 4LL;
      }
      v42 = ((unsigned __int8)*(_DWORD *)(v6 + 2864) + 1) & 7;
      *(_DWORD *)(v6 + 2864) = v42;
      v42 *= 2LL;
      *(_DWORD *)(v22 + 8 * v42 + 324) = 7;
      *(_DWORD *)(v22 + 8 * v42 + 328) = *(_DWORD *)(v6 + 2860);
      *(_DWORD *)(v22 + 8 * v42 + 332) = 4;
      *(_DWORD *)(v6 + 2860) = 4;
      break;
    case 4:
    case 5:
    case 7:
      goto LABEL_29;
    default:
      break;
  }
  *(_DWORD *)(v6 + 2840) = 0;
  v37 = DeferredContext[8];
  if ( *(_DWORD *)v37 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeferredContext[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v37 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v37 + 4608), v24);
  v38 = MEMORY[0xFFFFF78000000320];
  v39 = DeferredContext[8];
  if ( *(_QWORD *)(v39 + 40) )
  {
    v40 = *(_QWORD *)(v39 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
    *(_QWORD *)(v40 + 16) = (unsigned int)v38;
    *(_QWORD *)(v40 + 24) = SHIDWORD(v38);
    *(_DWORD *)v40 = 760235113;
    *(_QWORD *)(v40 + 8) = 0LL;
  }
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x100) != 0 )
  {
    *(GUID *)v53 = GUID_USB_PERFORMANCE_TRACING;
    USBPORT_WmiLogEvent(137, (int)v53, (int)DeferredContext, v5, "USBPORT DPC Completing", v51);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 1884));
  if ( _InterlockedDecrement((volatile signed __int32 *)(v6 + 1880)) == -1 )
    USBPORT_Core_DecIoRequestCount((__int64)DeferredContext, (__int64 *)(v6 + 5840), 1);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v55 = USBPort_GetTimeStampInMicroSeconds();
    v44 = L"ISRDPC";
    v56 = v55 - TimeStampInMicroSeconds;
    v45 = L"ISRDPC";
    v46 = 0x7FFFLL;
    do
    {
      if ( !*v45 )
        break;
      ++v45;
      --v46;
    }
    while ( v46 );
    v47 = -1073741811;
    if ( v46 )
    {
      v47 = 0;
      v48 = 2 * (0x7FFF - v46);
    }
    else
    {
      LODWORD(v44) = 0;
      v48 = 0;
    }
    if ( v47 >= 0 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        v43,
        (_DWORD)v44,
        v48);
  }
}
