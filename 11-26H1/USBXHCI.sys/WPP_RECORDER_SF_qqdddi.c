/*
 * XREFs of WPP_RECORDER_SF_qqdddi
 * Callers:
 *     Interrupter_D0ExitStopped
 *     Interrupter_InterrupterRegisterIntialize
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_qqdddi(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, char a6, char a7, ...)
{
  __int64 v10; // [rsp+F8h] [rbp+6Fh] BYREF
  va_list va; // [rsp+F8h] [rbp+6Fh]
  __int64 v12; // [rsp+100h] [rbp+77h] BYREF
  va_list va1; // [rsp+100h] [rbp+77h]
  __int64 v14; // [rsp+108h] [rbp+7Fh] BYREF
  va_list va2; // [rsp+108h] [rbp+7Fh]
  va_list va3; // [rsp+110h] [rbp+87h] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v14 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
      a4,
      &a6,
      8LL,
      &a7,
      8LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      va3,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
           a4,
           &a6,
           8LL,
           &a7,
           8LL,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           va3,
           8LL,
           0LL);
}
