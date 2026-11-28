/*
 * XREFs of WPP_SF_DDq @ 0x1401AB46C
 * Callers:
 *     NetioRegisterAddressChangeNotification @ 0x1401AB370 (NetioRegisterAddressChangeNotification.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF_DDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1c06ae2185e53d7f5663fa4265712b54_Traceguids);
}
