/*
 * XREFs of USBPORT_AsyncTimerDpc @ 0x18003E410
 * Callers:
 *     USBPORT_AsyncTimerDpcHighRes @ 0x18003E690 (USBPORT_AsyncTimerDpcHighRes.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180002890 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_FreeHighResTimer @ 0x180021BEC (USBPORT_FreeHighResTimer.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_AsyncTimerDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rbp
  ULONG_PTR v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  KIRQL v9; // al
  _QWORD *v10; // r8
  PVOID *v11; // rdx
  KIRQL v12; // bl
  __int64 v13; // r8
  __int64 v14; // rcx
  const wchar_t *v15; // r9
  const wchar_t *v16; // rax
  __int64 v17; // r8
  unsigned __int16 v18; // dx
  LARGE_INTEGER TimeStampInMicroSeconds; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER v20; // [rsp+48h] [rbp-30h]
  __int64 v21; // [rsp+50h] [rbp-28h]

  TimeStampInMicroSeconds.QuadPart = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v5 = *((_QWORD *)DeferredContext + 3);
  v6 = *(_QWORD *)(v5 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  v7 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1297381729;
    *(_QWORD *)(v8 + 8) = v5;
    *(_QWORD *)(v8 + 16) = DeferredContext;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  USBPORT_AssertSig((ULONG_PTR)DeferredContext, *((_DWORD *)DeferredContext + 4), 0x4D49546Du);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4712));
  v10 = *(_QWORD **)DeferredContext;
  if ( *(char **)(*(_QWORD *)DeferredContext + 8LL) != DeferredContext
    || (v11 = (PVOID *)*((_QWORD *)DeferredContext + 1), *v11 != DeferredContext) )
  {
    __fastfail(3u);
  }
  *v11 = v10;
  v10[1] = v11;
  *(_QWORD *)DeferredContext = 0LL;
  *((_QWORD *)DeferredContext + 1) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4712), v9);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4704));
  (*((void (__fastcall **)(_QWORD, char *))DeferredContext + 27))(*(_QWORD *)(v6 + 1088), DeferredContext + 240);
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4704), v12);
  DeferredContext[208] = 0;
  USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v6 + 16), (__int64 *)DeferredContext + 20, 1);
  v14 = *((_QWORD *)DeferredContext + 29);
  if ( v14 )
    USBPORT_FreeHighResTimer(v14, 0LL, v13);
  ExFreePoolWithTag(DeferredContext, 0x70627375u);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds.QuadPart )
  {
    v20 = USBPort_GetTimeStampInMicroSeconds();
    v15 = L"ASYNCTIMERDPC";
    v21 = v20.QuadPart - TimeStampInMicroSeconds.QuadPart;
    v16 = L"ASYNCTIMERDPC";
    v17 = 0x7FFFLL;
    do
    {
      if ( !*v16 )
        break;
      ++v16;
      --v17;
    }
    while ( v17 );
    if ( v17 )
    {
      v18 = 2 * (0x7FFF - v17);
    }
    else
    {
      LODWORD(v15) = 0;
      v18 = 0;
    }
    if ( v17 )
      USBPORT_EtwWriteCodeExecutionTime(v5, (unsigned int)&TimeStampInMicroSeconds, v17, (_DWORD)v15, v18);
  }
}
