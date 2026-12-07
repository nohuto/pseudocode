/*
 * XREFs of WPP_RECORDER_SF_DDDqqD
 * Callers:
 *     Bulk_PrepareStage
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDqqD(PVOID AutoLogContext, __int64 a2, __int64 a3, USHORT a4, int a5, char a6, char a7, ...)
{
  __int64 v10; // [rsp+100h] [rbp+6Fh] BYREF
  va_list va; // [rsp+100h] [rbp+6Fh]
  __int64 v12; // [rsp+108h] [rbp+77h] BYREF
  va_list va1; // [rsp+108h] [rbp+77h]
  __int64 v14; // [rsp+110h] [rbp+7Fh] BYREF
  va_list va2; // [rsp+110h] [rbp+7Fh]
  va_list va3; // [rsp+118h] [rbp+87h] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v14 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, _QWORD, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
      a4,
      &a6,
      4LL,
      &a7,
      4LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      8LL,
      (__int64 *)va2,
      8LL,
      va3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xEu,
           (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
           a4,
           &a6,
           4LL,
           &a7,
           4LL,
           va,
           4LL,
           va1,
           8LL,
           va2,
           8LL,
           va3,
           4LL,
           0LL);
}
