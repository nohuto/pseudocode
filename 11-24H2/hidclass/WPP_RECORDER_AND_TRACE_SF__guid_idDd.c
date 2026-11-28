/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF__guid_idDd @ 0x180023758
 * Callers:
 *     HidClassWppEnableCallback @ 0x180022864 (HidClassWppEnableCallback.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_AND_TRACE_SF__guid_idDd(
        __int64 a1,
        char a2,
        char a3,
        _DWORD a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        ...)
{
  __int64 v9; // rsi
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-68h]
  __int64 v13; // [rsp+D8h] [rbp+50h] BYREF
  va_list va; // [rsp+D8h] [rbp+50h]
  __int64 v15; // [rsp+E0h] [rbp+58h] BYREF
  va_list va1; // [rsp+E0h] [rbp+58h]
  __int64 v17; // [rsp+E8h] [rbp+60h] BYREF
  va_list va2; // [rsp+E8h] [rbp+60h]
  va_list va3; // [rsp+F0h] [rbp+68h] BYREF

  va_start(va3, a9);
  va_start(va2, a9);
  va_start(va1, a9);
  va_start(va, a9);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  v9 = g_RecorderLog;
  if ( a2 )
    result = ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
               80LL,
               a9,
               16LL,
               (__int64 *)va,
               8LL,
               (__int64 *)va1,
               4LL,
               (__int64 *)va2,
               4LL,
               va3,
               4LL,
               0LL);
  if ( a3 )
  {
    LOWORD(v12) = 80;
    return WppAutoLogTrace(
             v9,
             4LL,
             1LL,
             &WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
             v12,
             a9,
             16LL,
             (__int64 *)va,
             8LL,
             (__int64 *)va1,
             4LL,
             (__int64 *)va2);
  }
  return result;
}
