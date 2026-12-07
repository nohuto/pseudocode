/*
 * XREFs of WPP_RECORDER_SF_DDDqLDDi
 * Callers:
 *     Bulk_ProcessTransferEventWithED1
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDqLDDi(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        ...)
{
  __int64 v11; // [rsp+108h] [rbp+50h] BYREF
  va_list va; // [rsp+108h] [rbp+50h]
  __int64 v13; // [rsp+110h] [rbp+58h] BYREF
  va_list va1; // [rsp+110h] [rbp+58h]
  __int64 v15; // [rsp+118h] [rbp+60h] BYREF
  va_list va2; // [rsp+118h] [rbp+60h]
  va_list va3; // [rsp+120h] [rbp+68h] BYREF

  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
      55LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      &a9,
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
           0xEu,
           (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
           0x37u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           &a9,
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
