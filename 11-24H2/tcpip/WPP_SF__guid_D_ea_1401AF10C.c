/*
 * XREFs of WPP_SF__guid_D @ 0x1401AF10C
 * Callers:
 *     FseWskAcceptEvent @ 0x1401AE600 (FseWskAcceptEvent.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF__guid_D(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d2322c018c7f3137425e852d3ea8800a_Traceguids,
           a2,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           0LL);
}
