/*
 * XREFs of WPP_RECORDER_SF_ddiiii
 * Callers:
 *     ACPIRangeValidatePciMemoryResource
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_ddiiii(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        ...)
{
  __int64 v9; // [rsp+100h] [rbp+6Fh] BYREF
  va_list va; // [rsp+100h] [rbp+6Fh]
  __int64 v11; // [rsp+108h] [rbp+77h] BYREF
  va_list va1; // [rsp+108h] [rbp+77h]
  __int64 v13; // [rsp+110h] [rbp+7Fh] BYREF
  va_list va2; // [rsp+110h] [rbp+7Fh]
  va_list va3; // [rsp+118h] [rbp+87h] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_1fd0c010928a3334a25fba642ba00601_Traceguids,
      12LL,
      &a6,
      4LL,
      &a7,
      4LL,
      (__int64 *)va,
      8LL,
      (__int64 *)va1,
      8LL,
      (__int64 *)va2,
      8LL,
      va3,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           0xDu,
           (LPGUID)&WPP_1fd0c010928a3334a25fba642ba00601_Traceguids,
           0xCu,
           &a6,
           4LL,
           &a7,
           4LL,
           va,
           8LL,
           va1,
           8LL,
           va2,
           8LL,
           va3,
           8LL,
           0LL);
}
