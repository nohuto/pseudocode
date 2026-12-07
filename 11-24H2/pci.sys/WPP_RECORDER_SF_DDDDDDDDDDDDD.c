/*
 * XREFs of WPP_RECORDER_SF_DDDDDDDDDDDDD
 * Callers:
 *     PciKsrGetValidData
 *     PciSetHardwarePowerStatePreamble
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDDDDDDDDDDD(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        ...)
{
  __int64 v16; // [rsp+180h] [rbp+87h] BYREF
  va_list va; // [rsp+180h] [rbp+87h]
  __int64 v18; // [rsp+188h] [rbp+8Fh] BYREF
  va_list va1; // [rsp+188h] [rbp+8Fh]
  __int64 v20; // [rsp+190h] [rbp+97h] BYREF
  va_list va2; // [rsp+190h] [rbp+97h]
  va_list va3; // [rsp+198h] [rbp+9Fh] BYREF

  va_start(va3, a14);
  va_start(va2, a14);
  va_start(va1, a14);
  va_start(va, a14);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v20 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
      13LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
      4LL,
      &a10,
      4LL,
      &a11,
      4LL,
      &a12,
      4LL,
      &a13,
      4LL,
      &a14,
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
           2u,
           9u,
           (LPGUID)&WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
           0xDu,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
           4LL,
           &a10,
           4LL,
           &a11,
           4LL,
           &a12,
           4LL,
           &a13,
           4LL,
           &a14,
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
