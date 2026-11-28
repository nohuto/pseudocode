/*
 * XREFs of USBPORT_SurpriseRemoveDpc @ 0x18002C710
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18001E20C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003E9C4 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 */

void __fastcall USBPORT_SurpriseRemoveDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        _QWORD *SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v6; // rbx
  const wchar_t *v7; // r9
  const wchar_t *v8; // rax
  __int64 v9; // rdx
  int v10; // r8d
  LARGE_INTEGER TimeStampInMicroSeconds; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+50h] [rbp-28h]

  TimeStampInMicroSeconds.QuadPart = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v6 = DeferredContext[8];
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v6 + 1024));
  USBPORT_Core_UnlinkAndFreeIoRequest(SystemArgument1, (__int64)SystemArgument1);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds.QuadPart )
  {
    v12 = USBPort_GetTimeStampInMicroSeconds();
    v7 = L"SURPRISEREMOVEDPC";
    v13 = v12.QuadPart - TimeStampInMicroSeconds.QuadPart;
    v8 = L"SURPRISEREMOVEDPC";
    v9 = 0x7FFFLL;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v9;
    }
    while ( v9 );
    if ( v9 )
    {
      v10 = 0x7FFF - v9;
      LOWORD(v10) = 2 * (0x7FFF - v9);
    }
    else
    {
      LODWORD(v7) = 0;
      v10 = 0;
    }
    if ( v9 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        v10,
        (_DWORD)v7,
        (unsigned __int16)v10);
  }
}
