/*
 * XREFs of WPP_RECORDER_SF_dddddd
 * Callers:
 *     UsbDevice_InitializeInputContextForDropEndpoints
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_dddddd(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        ...)
{
  __int64 v9; // [rsp+F8h] [rbp+67h] BYREF
  va_list va; // [rsp+F8h] [rbp+67h]
  __int64 v11; // [rsp+100h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+6Fh]
  __int64 v13; // [rsp+108h] [rbp+77h] BYREF
  va_list va2; // [rsp+108h] [rbp+77h]
  va_list va3; // [rsp+110h] [rbp+7Fh] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      58LL,
      &a6,
      4LL,
      &a7,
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
           4u,
           0xCu,
           (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
           0x3Au,
           &a6,
           4LL,
           &a7,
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
