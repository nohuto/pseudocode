/*
 * XREFs of WPP_SF_DiD @ 0x1401B6FE8
 * Callers:
 *     FseProcessDecodedMessage @ 0x1401B6DE4 (FseProcessDecodedMessage.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DiD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7dc8d47f3d963e60334188ec8db35a21_Traceguids);
}
