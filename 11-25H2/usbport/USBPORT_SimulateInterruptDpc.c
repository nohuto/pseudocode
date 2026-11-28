/*
 * XREFs of USBPORT_SimulateInterruptDpc @ 0x18001E030
 * Callers:
 *     USBPORT_SimulateInterruptDpcHighRes @ 0x18001E010 (USBPORT_SimulateInterruptDpcHighRes.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

void __fastcall USBPORT_SimulateInterruptDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v5; // rbx
  const wchar_t *v6; // r9
  const wchar_t *v7; // rax
  __int64 v8; // rdx
  int v9; // r8d
  __int64 TimeStampInMicroSeconds; // [rsp+48h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-20h]

  TimeStampInMicroSeconds = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v5 = DeferredContext[8];
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v5 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v5 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 1880));
  }
  USBPORT_Core_UnlinkAndFreeIoRequest((PVOID)_InterlockedExchange64((volatile __int64 *)(v5 + 5232), 0LL));
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v11 = USBPort_GetTimeStampInMicroSeconds();
    v6 = L"SIMULATEDPC";
    v12 = v11 - TimeStampInMicroSeconds;
    v7 = L"SIMULATEDPC";
    v8 = 0x7FFFLL;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v8;
    }
    while ( v8 );
    if ( v8 )
    {
      v9 = 0x7FFF - v8;
      LOWORD(v9) = 2 * (0x7FFF - v8);
    }
    else
    {
      LODWORD(v6) = 0;
      v9 = 0;
    }
    if ( v8 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        v9,
        (_DWORD)v6,
        (unsigned __int16)v9);
  }
}
