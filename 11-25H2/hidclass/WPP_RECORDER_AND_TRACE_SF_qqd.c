/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qqd @ 0x18000ADC4
 * Callers:
 *     HidpSubmitInterruptRead @ 0x1800043A0 (HidpSubmitInterruptRead.c)
 *     HidpFdoSendIdleIrpWorker @ 0x18000ABB0 (HidpFdoSendIdleIrpWorker.c)
 *     HidpFdoCompleteSIrp @ 0x18000AFBC (HidpFdoCompleteSIrp.c)
 *     HidpIrpMajorCreate @ 0x18000D2E0 (HidpIrpMajorCreate.c)
 *     HidpProcessInterruptReport @ 0x180011750 (HidpProcessInterruptReport.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x180017378 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpFdoCompleteDevicePresenceNotification @ 0x180018630 (HidpFdoCompleteDevicePresenceNotification.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x180019638 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpInterruptReadComplete @ 0x18001B0E0 (HidpInterruptReadComplete.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x18001DA24 (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     PolledReadCancelRoutine @ 0x180024D20 (PolledReadCancelRoutine.c)
 *     HidpFdoWaitWakeComplete @ 0x180025B00 (HidpFdoWaitWakeComplete.c)
 *     HidpFdoDeviceResetNotificationCompletion @ 0x180026CB0 (HidpFdoDeviceResetNotificationCompletion.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x180027028 (HidpFdoDrainDeviceResetNotifications.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qqd(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned int a6,
        unsigned __int16 a7,
        __int64 a8,
        ...)
{
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+B0h] [rbp+48h] BYREF
  va_list va; // [rsp+B0h] [rbp+48h]
  __int64 v14; // [rsp+B8h] [rbp+50h] BYREF
  va_list va1; // [rsp+B8h] [rbp+50h]
  va_list va2; // [rsp+C0h] [rbp+58h] BYREF

  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               a8,
               a7,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               8LL,
               va2,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = a7;
    return WppAutoLogTrace(a4, a5, a6, a8, v11, (__int64 *)va, 8LL, (__int64 *)va1, 8LL, va2, 4LL, 0LL);
  }
  return result;
}
