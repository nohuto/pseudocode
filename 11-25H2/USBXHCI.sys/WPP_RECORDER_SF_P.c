/*
 * XREFs of WPP_RECORDER_SF_P
 * Callers:
 *     Controller_AllocateIrqlTrackingArray
 *     Controller_ExecuteDSMToSendPORTSCValues
 *     Controller_RetrieveUrsData
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_P(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, ...)
{
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      a4,
      va,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           4u,
           (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
           a4,
           va,
           8LL,
           0LL);
}
