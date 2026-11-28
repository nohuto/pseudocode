/*
 * XREFs of WPP_RECORDER_SF_SD @ 0x140014B6C
 * Callers:
 *     GetCdcFlags @ 0x1400248D4 (GetCdcFlags.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_SD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  __int64 v6; // rbx
  int v8; // [rsp+20h] [rbp-38h]
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = g_RecorderLog;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    ((void (__fastcall *)(_DEVICE_OBJECT *, __int64, void *, __int64, const WCHAR *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_a258d3e4158b323551b9742b63e54e93_Traceguids,
      10LL,
      L"CdcFlags",
      18LL,
      va,
      4LL,
      0LL);
  LOWORD(v8) = 10;
  return WppAutoLogTrace(v6, 4LL, 1LL, &WPP_a258d3e4158b323551b9742b63e54e93_Traceguids, v8, L"CdcFlags", 18LL, va);
}
