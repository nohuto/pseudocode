/*
 * XREFs of WPP_RECORDER_SF_I
 * Callers:
 *     PciBus_PoFxDripsWatchdogCallback
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_I(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, ...)
{
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
      41LL,
      va,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           2u,
           (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
           0x29u,
           va,
           8LL,
           0LL);
}
