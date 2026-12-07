/*
 * XREFs of WPP_RECORDER_SF_q_guid_LLiLL
 * Callers:
 *     Controller_ExecuteDSM
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_q_guid_LLiLL(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7,
        char a8,
        ...)
{
  __int64 v8; // rbx
  __int64 v11; // [rsp+128h] [rbp+7Fh] BYREF
  va_list va; // [rsp+128h] [rbp+7Fh]
  __int64 v13; // [rsp+130h] [rbp+87h] BYREF
  va_list va1; // [rsp+130h] [rbp+87h]
  __int64 v15; // [rsp+138h] [rbp+8Fh] BYREF
  va_list va2; // [rsp+138h] [rbp+8Fh]
  va_list va3; // [rsp+140h] [rbp+97h] BYREF

  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v15 = va_arg(va3, _QWORD);
  v8 = a7;
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, __int64, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      311LL,
      &a6,
      8LL,
      a7,
      16LL,
      &a8,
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
           4u,
           (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
           0x137u,
           &a6,
           8LL,
           v8,
           16LL,
           &a8,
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
