/*
 * XREFs of WPP_RECORDER_SF_DDDDDDDDDDDDD @ 0x14000BCD0
 * Callers:
 *     PciSetHardwarePowerStatePreamble @ 0x14000ABA0 (PciSetHardwarePowerStatePreamble.c)
 *     PciKsrGetValidData @ 0x140012FA0 (PciKsrGetValidData.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_DDDDDDDDDDDDD(__int64 a1, _DWORD a2, _DWORD a3, _DWORD a4, __int64 a5, ...)
{
  int v7; // [rsp+20h] [rbp-D9h]
  __int64 v8; // [rsp+138h] [rbp+3Fh] BYREF
  va_list va; // [rsp+138h] [rbp+3Fh]
  __int64 v10; // [rsp+140h] [rbp+47h] BYREF
  va_list va1; // [rsp+140h] [rbp+47h]
  __int64 v12; // [rsp+148h] [rbp+4Fh] BYREF
  va_list va2; // [rsp+148h] [rbp+4Fh]
  __int64 v14; // [rsp+150h] [rbp+57h] BYREF
  va_list va3; // [rsp+150h] [rbp+57h]
  __int64 v16; // [rsp+158h] [rbp+5Fh] BYREF
  va_list va4; // [rsp+158h] [rbp+5Fh]
  __int64 v18; // [rsp+160h] [rbp+67h] BYREF
  va_list va5; // [rsp+160h] [rbp+67h]
  __int64 v20; // [rsp+168h] [rbp+6Fh] BYREF
  va_list va6; // [rsp+168h] [rbp+6Fh]
  __int64 v22; // [rsp+170h] [rbp+77h] BYREF
  va_list va7; // [rsp+170h] [rbp+77h]
  __int64 v24; // [rsp+178h] [rbp+7Fh] BYREF
  va_list va8; // [rsp+178h] [rbp+7Fh]
  __int64 v26; // [rsp+180h] [rbp+87h] BYREF
  va_list va9; // [rsp+180h] [rbp+87h]
  __int64 v28; // [rsp+188h] [rbp+8Fh] BYREF
  va_list va10; // [rsp+188h] [rbp+8Fh]
  __int64 v30; // [rsp+190h] [rbp+97h] BYREF
  va_list va11; // [rsp+190h] [rbp+97h]
  va_list va12; // [rsp+198h] [rbp+9Fh] BYREF

  va_start(va12, a5);
  va_start(va11, a5);
  va_start(va10, a5);
  va_start(va9, a5);
  va_start(va8, a5);
  va_start(va7, a5);
  va_start(va6, a5);
  va_start(va5, a5);
  va_start(va4, a5);
  va_start(va3, a5);
  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v8 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v12 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v14 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v16 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v18 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v20 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v22 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v24 = va_arg(va9, _QWORD);
  va_copy(va10, va9);
  v26 = va_arg(va10, _QWORD);
  va_copy(va11, va10);
  v28 = va_arg(va11, _QWORD);
  va_copy(va12, va11);
  v30 = va_arg(va12, _QWORD);
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
      13LL,
      (__int64 *)va,
      4LL,
      (__int64 *)va1,
      4LL,
      (__int64 *)va2,
      4LL,
      (__int64 *)va3,
      4LL,
      (__int64 *)va4,
      4LL,
      (__int64 *)va5,
      4LL,
      (__int64 *)va6,
      4LL,
      (__int64 *)va7,
      4LL,
      (__int64 *)va8,
      4LL,
      (__int64 *)va9,
      4LL,
      (__int64 *)va10,
      4LL,
      (__int64 *)va11,
      4LL,
      va12,
      4LL,
      0LL);
  LOWORD(v7) = 13;
  return WppAutoLogTrace(
           a1,
           2LL,
           9LL,
           &WPP_64d37f779757318e4d78e7b6591ba9ed_Traceguids,
           v7,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           (__int64 *)va2);
}
