/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_qdqqcLdd @ 0x180009970
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF_qdqqcLdd(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        ...)
{
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-A8h]
  char v12[16]; // [rsp+B0h] [rbp-18h] BYREF
  __int64 v13; // [rsp+110h] [rbp+48h] BYREF
  va_list va; // [rsp+110h] [rbp+48h]
  __int64 v15; // [rsp+118h] [rbp+50h] BYREF
  va_list va1; // [rsp+118h] [rbp+50h]
  __int64 v17; // [rsp+120h] [rbp+58h] BYREF
  va_list va2; // [rsp+120h] [rbp+58h]
  __int64 v19; // [rsp+128h] [rbp+60h] BYREF
  va_list va3; // [rsp+128h] [rbp+60h]
  __int64 v21; // [rsp+130h] [rbp+68h]
  __int64 v22; // [rsp+138h] [rbp+70h] BYREF
  va_list va4; // [rsp+138h] [rbp+70h]
  __int64 v24; // [rsp+140h] [rbp+78h] BYREF
  va_list va5; // [rsp+140h] [rbp+78h]
  va_list va6; // [rsp+148h] [rbp+80h] BYREF

  va_start(va6, a8);
  va_start(va5, a8);
  va_start(va4, a8);
  va_start(va3, a8);
  va_start(va2, a8);
  va_start(va1, a8);
  va_start(va, a8);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v19 = va_arg(va4, _QWORD);
  v21 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v22 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v24 = va_arg(va6, _QWORD);
  v12[0] = 14;
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
               57LL,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               8LL,
               (__int64 *)va3,
               8LL,
               v12,
               1LL,
               (__int64 *)va4,
               4LL,
               (__int64 *)va5,
               4LL,
               va6,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v11) = 57;
    return WppAutoLogTrace(
             a4,
             4LL,
             4LL,
             &WPP_9834132812f33fe57ca8746cbc56cab1_Traceguids,
             v11,
             (__int64 *)va,
             8LL,
             (__int64 *)va1,
             4LL,
             (__int64 *)va2,
             8LL,
             (__int64 *)va3);
  }
  return result;
}
