/*
 * XREFs of WPP_RECORDER_SF_DDDqdD
 * Callers:
 *     Bulk_Transfer_CompleteCancelable
 *     Bulk_Transfer_PrepareForCompletion
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDqdD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        ...)
{
  __int64 v9; // [rsp+D8h] [rbp+40h] BYREF
  va_list va; // [rsp+D8h] [rbp+40h]
  __int64 v11; // [rsp+E0h] [rbp+48h] BYREF
  va_list va1; // [rsp+E0h] [rbp+48h]
  __int64 v13; // [rsp+E8h] [rbp+50h] BYREF
  va_list va2; // [rsp+E8h] [rbp+50h]
  va_list va3; // [rsp+F0h] [rbp+58h] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
      41LL,
      &a6,
      4LL,
      &a7,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      (__int64 *)va2,
      4LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xEu,
           (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
           0x29u,
           &a6,
           4LL,
           &a7,
           4LL,
           va,
           4LL,
           va1,
           8LL,
           va2,
           4LL,
           va3,
           4LL,
           0LL);
}
