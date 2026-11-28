/*
 * XREFs of WPP_SF__IPV4__IPV4_ @ 0x1401609EC
 * Callers:
 *     AlepCreateRedirectRecord @ 0x140105660 (AlepCreateRedirectRecord.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall WPP_SF__IPV4__IPV4_(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_56fea6a0e8af397f826e6f9c93570d47_Traceguids,
           11LL,
           a4,
           4LL,
           a5,
           4LL,
           0LL);
}
