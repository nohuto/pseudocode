/*
 * XREFs of WPP_RECORDER_SF__guid_q
 * Callers:
 *     ?FindModuleByGuidLocked@KLoader@@AEAAPEAUKModule@@AEBU_GUID@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF__guid_q(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, ...)
{
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
      24LL,
      a6,
      16LL,
      va,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           1u,
           (LPGUID)&WPP_ef150b59fbd93ec88cf27400477d67dd_Traceguids,
           0x18u,
           a6,
           16LL,
           va,
           8LL,
           0LL);
}
