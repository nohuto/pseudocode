/*
 * XREFs of WPP_RECORDER_SF_DDDDD
 * Callers:
 *     Bulk_PrepareStage
 *     Bulk_ProcessTransferEventWithED0
 *     Bulk_ProcessTransferEventWithED1
 *     Bulk_Stage_EstimateRequiredTrbs
 *     Isoch_PrepareStage
 *     Isoch_Stage_Find
 *     TR_EnsureSegments
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDDD(PVOID AutoLogContext, UCHAR a2, __int64 a3, USHORT a4, LPGUID MessageGuid, char a6, ...)
{
  __int64 v10; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  __int64 v12; // [rsp+C8h] [rbp+40h] BYREF
  va_list va1; // [rsp+C8h] [rbp+40h]
  __int64 v14; // [rsp+D0h] [rbp+48h] BYREF
  va_list va2; // [rsp+D0h] [rbp+48h]
  va_list va3; // [rsp+D8h] [rbp+50h] BYREF

  va_start(va3, a6);
  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v14 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      MessageGuid,
      a4,
      &a6,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           0xEu,
           MessageGuid,
           a4,
           &a6,
           4LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
