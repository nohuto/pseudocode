/*
 * XREFs of WPP_SF__guid_d @ 0x14016FF6C
 * Callers:
 *     FseCloseConnectionSocket @ 0x1401B09A4 (FseCloseConnectionSocket.c)
 *     FseProcessIncomingMessages @ 0x1401B1C98 (FseProcessIncomingMessages.c)
 *     OnSendComplete @ 0x1401B2C2C (OnSendComplete.c)
 *     EQoSInitializePolicyGlobals @ 0x140289D38 (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF__guid_d(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           16LL,
           (__int64 *)va,
           4LL,
           0LL);
}
