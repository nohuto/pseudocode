/*
 * XREFs of WPP_RECORDER_SF_dqq
 * Callers:
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_InitializeInputContextForAddEndpoints
 *     UsbDevice_SetAddress
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_dqq(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, ...)
{
  __int64 v8; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v10; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x800) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      a4,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      va2,
      8LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xCu,
           (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
           a4,
           va,
           4LL,
           va1,
           8LL,
           va2,
           8LL,
           0LL);
}
